
#!/bin/bash

# CPI sweep for the instruction prefetcher

cd "$(dirname "$0")/.." || exit 1

TEST_DIR="prefetch_bmarks"
TEST="long_sequential"
LATENCY=50

RESULT_DIR="verif/results/cpi_sweep_$(date +%Y%m%d_%H%M%S)_$$"
mkdir -p "$RESULT_DIR"

CSV="$RESULT_DIR/results.csv"

echo "Test,Latency,Depth,Drain,Result,Cycles,CPI,FetchEmpty,Dropped,DrainingCycles" > "$CSV"

# Read one performance value from a simulation log
get_value() {
    local label="$1"
    local file="$2"

    awk -F ':' -v label="$label" '
        index($0, label) {
            gsub(/^[ \t]+|[ \t]+$/, "", $2)
            print $2
            exit
        }
    ' "$file"
}

for depth in 1 4 16 51 64
do
    for drain in 0 1
    do
        echo "----------------------------------------"
        echo "Testing depth=$depth, drain=$drain"
        echo "----------------------------------------"

        LOG="$RESULT_DIR/depth${depth}_drain${drain}.log"

        if make -C verif run \
            TEST_DIR="$TEST_DIR" \
            TEST="$TEST" \
            IMEM_LATENCY="$LATENCY" \
            PF_DEPTH="$depth" \
            PF_DRAIN="$drain" \
            SIM_TIMEOUT=500000 \
            QUIET_BUILD=1 > "$LOG" 2>&1
        then
            make_ok=1
        else
            make_ok=0
        fi

        result="FAIL"

        if [ "$make_ok" -eq 1 ] && \
           grep -q '^Test Passed' "$LOG" && \
           ! grep -q '^Test Failed' "$LOG"
        then
            result="PASS"
        fi

        cycles=$(get_value "Total Cycles" "$LOG")
        cpi=$(get_value "Final CPI" "$LOG")
        fetch_empty=$(get_value "Fetch Empty Cycles" "$LOG")
        dropped=$(get_value "Dropped Responses" "$LOG")
        draining=$(get_value "Draining Cycles" "$LOG")

        cycles=${cycles:-N/A}
        cpi=${cpi:-N/A}
        fetch_empty=${fetch_empty:-N/A}
        dropped=${dropped:-N/A}
        draining=${draining:-N/A}

        if [ "$cycles" = "N/A" ] || [ "$cpi" = "N/A" ]; then
            result="FAIL"
        fi

        echo "$TEST,$LATENCY,$depth,$drain,$result,$cycles,$cpi,$fetch_empty,$dropped,$draining" >> "$CSV"

        echo "Result: $result"
        echo "Cycles: $cycles"
        echo "CPI: $cpi"

        if [ "$result" = "FAIL" ]; then
            echo "Check log: $LOG"
        fi
    done
done

echo "----------------------------------------"
echo "Sweep completed."
echo "Results saved to: $CSV"
