# Instruction Prefetching Synthesis Results

## 1. Synthesis Configuration

The Stage 2 baseline and Stage 3 instruction prefetching designs were synthesized using Yosys with the Slang SystemVerilog plugin and the SKY130 standard-cell library. Static timing analysis was performed using OpenSTA.

- Stage 2 baseline commit: `b232a2b`
- Stage 3 integration base commit: `c52a9b2`
- Top-level module: `rv_core`
- Yosys version: 0.71+140
- OpenSTA version: 2.0.17
- Clock period constraint: 10 ns (100 MHz)
- FIFO depths: 4, 16, 51, and 64
- Instruction memory latency: 50 cycles
- Redirect draining policy: `PF_DRAIN=0`
- Additional configuration: `PF_DEPTH=4`, `IMEM_LATENCY=0`

Both designs use identical SKY130 Liberty files, verified using SHA-256 checksums. The ABC mapping and optimization settings and the timing constraints are consistent between the baseline and sweep.

The sweep also defines `DMEM_LATENCY=50`, but this macro is not referenced in the current RTL. These results therefore represent the design before the updated memory stage is merged.

## 2. Synthesis Results

| Configuration | IMEM Latency | Area (µm²) | Cell Count | Flip-Flops | WNS (ns) | TNS (ns) |
|---|---:|---:|---:|---:|---:|---:|
| Stage 2 Baseline | N/A | 470785.2704 | 47117 | 9663 | -66.34 | -581802.06 |
| Depth 4 | 50 | 587295.7632 | 53352 | 13233 | -70.64 | -625060.62 |
| Depth 16 | 50 | 617790.0096 | 55626 | 14011 | -71.35 | -676339.06 |
| Depth 51 | 50 | 700713.2896 | 60783 | 16258 | -160.76 | -420029.59 |
| Depth 64 | 50 | 727993.2032 | 60893 | 17093 | -121.94 | -63946.40 |
| Depth 4 | 0 | 460664.3136 | 40495 | 9929 | -19.26 | -66498.48 |

Flip-flop counts include standard, resettable, and enable-equipped flip-flop cells.

## 3. Comparison Against Stage 2

| Configuration | Area Change | Additional Flip-Flops | Estimated Minimum Period (ns) | Estimated Fmax (MHz) |
|---|---:|---:|---:|---:|
| Stage 2 Baseline | 0.00% | 0 | 76.34 | 13.10 |
| Depth 4, L50 | +24.75% | 3570 | 80.64 | 12.40 |
| Depth 16, L50 | +31.23% | 4348 | 81.35 | 12.29 |
| Depth 51, L50 | +48.84% | 6595 | 170.76 | 5.86 |
| Depth 64, L50 | +54.63% | 7430 | 131.94 | 7.58 |
| Depth 4, L0 | -2.15% | 266 | 29.26 | 34.18 |

The estimated minimum clock period is calculated as:

`T_min = T_constraint - WNS`

The estimated maximum clock frequency in MHz is calculated as:

`Fmax = 1000 / T_min`

These are pre-layout estimates based on setup timing, rather than verified operating frequencies.

## 4. Instruction Memory Latency Overhead

To distinguish the hardware overhead of the prefetcher from that of the instruction memory delay model, an additional synthesis run was performed at FIFO depth 4 with instruction memory latency set to zero.

| Metric | Latency 50 | Latency 0 | Difference |
|---|---:|---:|---:|
| Area (µm²) | 587295.7632 | 460664.3136 | 126631.4496 |
| Cell Count | 53352 | 40495 | 12857 |
| Flip-Flops | 13233 | 9929 | 3304 |

Reducing instruction memory latency from 50 cycles to zero resulted in a reduction of 3304 flip-flops, consistent with the expected overhead of the instruction memory delay line.

When compared with the Stage 2 baseline, the latency-zero configuration introduces a net increase of only 266 flip-flops. This is close to the 256 bits of nominal storage required by the four-entry prefetch FIFO.

However, these differences also include synthesis optimizations and architectural changes elsewhere in the processor and should not be interpreted as an exact measurement of the prefetch controller's isolated hardware cost.

## 5. FIFO Scalability

Each FIFO entry stores a 32-bit instruction and its corresponding 32-bit program counter, requiring 64 bits per entry.

The following table compares theoretical additional FIFO storage with the observed increase in flip-flop count, relative to the depth-4, latency-50 configuration.

| FIFO Depth | Additional Storage Bits | Additional Flip-Flops | Difference |
|---|---:|---:|---:|
| 16 | 768 | 778 | 10 |
| 51 | 3008 | 3025 | 17 |
| 64 | 3840 | 3860 | 20 |

The synthesized flip-flop counts closely follow the expected FIFO storage requirements. The remaining differences are consistent with additional control logic and wider pointers and counters.

Larger FIFO depths therefore incur predictable sequential storage overhead. Future implementations could investigate SRAM-based FIFO storage to reduce area overhead.

## 6. Timing Analysis

All configurations exhibit negative worst setup slack under the 10 ns clock period constraint, including the original Stage 2 baseline.

The depth-4 and depth-16 configurations have comparable setup timing results, while the depth-51 and depth-64 configurations experience larger timing violations.

The latency-zero configuration exhibits substantially improved setup timing relative to the latency-50 configuration. This indicates that the instruction memory latency implementation and associated synthesis mapping significantly affect full-processor timing.

The sweep script prints the first reported slack, which can correspond to an asynchronous reset recovery check rather than the worst setup path. Therefore, the WNS reported by OpenSTA is used for comparison.

A reset removal timing violation of -0.44 ns was also observed in the depth-4 configurations. Increasing the clock period alone does not necessarily resolve this issue.

The reported timing values are subject to pre-layout analysis limitations, ideal clock assumptions, and the Liberty library's missing default operating-condition warning.

## 7. Conclusion

The synthesis results demonstrate the hardware area and storage trade-offs associated with different prefetch FIFO depths. Increasing FIFO depth increases area and flip-flop requirements, while the instruction memory delay model contributes a substantial portion of the observed hardware overhead.

A complete evaluation of the optimal FIFO depth should consider synthesis results alongside CPI, instruction-fetch stalls, benchmark execution cycles, and redirect penalties.

The preceding results represent the design before the updated memory stage was merged. Final merged-design results are provided below.

## 8. Final Merged Processor Synthesis

### Configuration

- Integration commit: `f42b028`
- Top module: `rv_core`
- Instruction memory latency: 50 cycles
- Data memory latency: 50 cycles
- Prefetch FIFO depth: 4
- Redirect draining policy: `PF_DRAIN=0`
- Clock constraint: 10 ns
- Technology library: SKY130
- Synthesis: Yosys 0.71+140 with Slang
- Static timing analysis: OpenSTA 2.0.17

The final synthesis includes the updated data memory stage,
pipeline stall logic, prefetch controller, and FIFO.

### Final Results

| Metric | Stage 2 | Previous Depth 4 | Final Design |
|---|---:|---:|---:|
| Area (um^2) | 470785.2704 | 587295.7632 | 589436.5664 |
| Cell Count | 47117 | 53352 | 52963 |
| Flip-Flops | 9663 | 13233 | 13273 |
| WNS (ns) | -66.34 | -70.64 | -121.92 |
| TNS (ns) | -581802.06 | -625060.62 | -76001.87 |
| Estimated Minimum Period (ns) | 76.34 | 80.64 | 131.92 |
| Estimated Fmax (MHz) | 13.10 | 12.40 | 7.58 |

The final design increases chip area by approximately
25.20% relative to Stage 2 and 0.36% relative to the
previous depth-4 prefetching design.

Sequential elements occupy 66.74% of the final chip area,
compared with 60.68% in Stage 2.

### Critical Path Comparison

| Metric | Stage 2 | Final Design |
|---|---|---|
| Startpoint | _91340_ | _110680_ |
| Endpoint | _91451_ | _099282_ |
| Clock-to-Q Delay (ns) | 50.17 | 91.64 |
| Data Arrival Time (ns) | 76.07 | 91.64 |
| Setup Time (ns) | 0.27 | 40.28 |
| Setup Slack (ns) | -66.34 | -121.92 |

The final critical path starts at the prefetch PC register
(fetch1.pf.prefetch_pc[2]) and ends at a memory address
delay register (memory1.ram.g_delay.a_q[0][2]).

The reported path connects the two registers directly,
without intermediate combinational cells. The large
clock-to-Q and setup delays warrant further investigation
of loading, fan-out, and technology mapping.

Both designs violate the 10 ns setup timing constraint.
The final design has worse worst-case slack but less
negative total slack than Stage 2.

### Conclusion

The final processor introduces additional hardware area
and sequential storage while supporting instruction
prefetching and configurable instruction and data memory
latencies.

The area increase includes changes to the complete
processor and memory latency models, not just the
prefetch controller.

Performance improvements should be evaluated using CPI,
execution cycles, fetch stalls, and redirect penalties,
alongside synthesis area and timing.

Timing and frequency results are pre-layout estimates
with ideal clocks and should not be interpreted as
verified physical operating frequencies.
