#!/usr/bin/env bash

set -euo pipefail

cd "$(dirname "$0")/.."

OUT="$HOME/prefetch-synthesis"
mkdir -p "$OUT"

SOURCES=$(printf '%s ' code/*.sv)

for DEPTH in 4 16 51 64; do

    DIR="$OUT/depth_$DEPTH"
    mkdir -p "$DIR"

    echo "========================================"
    echo "Synthesizing FIFO DEPTH = $DEPTH"
    echo "========================================"

    cat > "$DIR/run.ys" <<EOF
plugin -i slang

read_slang --allow-use-before-declare -Icode \
    -DIMEM_LATENCY=50 \
    -DDMEM_LATENCY=50 \
    -DPF_DEPTH=$DEPTH \
    -DPF_DRAIN=0 \
    --top rv_core \
    $SOURCES

hierarchy -check -top rv_core

proc; opt
memory; opt
fsm; opt
techmap; opt
flatten; opt

dfflibmap -liberty synthesis/sky130nm.lib

abc -liberty synthesis/sky130nm.lib -D 10000 -script "+strash;dch;map -B 0.9;topo;stime -c;buffer -c;upsize -c;dnsize -c;stime -p"

setundef -zero

write_verilog -noattr -noexpr -simple-lhs $DIR/synth_sta.v
write_json $DIR/synth.json

stat -liberty synthesis/sky130nm.lib
EOF

    yosys -s "$DIR/run.ys" \
        > "$DIR/synthesis.log" 2>&1 || {
        tail -n 50 "$DIR/synthesis.log"
        exit 1
    }

    SYNTH_NETLIST="$DIR/synth_sta.v" \
        sta -exit synthesis/timing_compat.tcl \
        > "$DIR/timing.log" 2>&1

    if grep -qi '^Error:' "$DIR/timing.log"; then
        cat "$DIR/timing.log"
        exit 1
    fi

    echo "DEPTH = $DEPTH RESULTS"

    grep "Chip area" "$DIR/synthesis.log"
    grep -m1 'slack (' "$DIR/timing.log"
    grep -E '^wns|^tns' "$DIR/timing.log"

    echo ""

done

echo "SYNTHESIS SWEEP COMPLETED"