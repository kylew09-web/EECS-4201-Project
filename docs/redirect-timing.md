# Prefetch Redirect Timing

Configuration:
- Instruction memory latency: 50 cycles
- FIFO depth: 4
- Two consecutive redirects

| Cycle | Event | Drain ON | Drain OFF |
|---|---|---|---|
| 1 | Initial request A | Issue | Issue |
| 2 | Initial request B | Issue | Issue |
| 3 | First redirect | Clear FIFO | Clear FIFO |
| 4 | Second redirect | Clear FIFO | Clear FIFO |
| 5 | New path | Wait | Issue X |
| 6 | New path | Wait | Issue X+4 |
| 51 | Stale response A | Discard | Discard |
| 52 | Stale response B | Discard | Discard; issue X+8 |
| 53 | Old requests exhausted | Issue X | Continue fetching |

The stale_pending counter rejects stale responses independently
of the epoch bit and draining policy.

The timing sequence is illustrative of the fixed-latency model.

## Measured Test 8 Results

| Metric | Drain ON | Drain OFF |
|---|---:|---:|
| Overlapping requests | 0 | 3 |
| Stale responses rejected | 2 | 2 |
| Functional verification | PASS | PASS |

## Preliminary Processor Results

Benchmark: rv32ui-p-add
Instruction memory latency: 50
FIFO depth: 4

| Metric | Drain ON | Drain OFF |
|---|---:|---:|
| Total cycles | 6576 | 6435 |
| CPI | 15.40 | 15.07 |

Disabling draining reduced execution cycles by approximately 2.14%.
Final benchmark results require the integrated memory-stage changes.