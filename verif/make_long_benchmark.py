
# Long Benchmark Generator
#
# Description:
# This program creates a RISC-V benchmark for testing
# our instruction prefetcher.
#
# The benchmark:
# 1. Sets up registers and a memory address.
# 2. Stores and loads a value from memory.
# 3. Runs 1024 addition instructions in a row.
# 4. Stores and loads the final result.
# 5. Checks whether the result is correct.
# 6. Uses one branch and ends with ECALL.
#
# The expected result is x1 = 1.
#
# This benchmark helps us compare processor
# performance with different FIFO depths.

from pathlib import Path

# Create the benchmark folder if it does not exist.
folder = Path(__file__).parent / "tests" / "prefetch_bmarks"
folder.mkdir(parents=True, exist_ok=True)

# List of machine-code instructions.
instructions = []

# Set x5 = 0 (our counter).
instructions.append("00000293")

# Set x10 = 0x01010000 (data memory address).
instructions.append("01010537")

# Set x6 = 1 (used for the final branch).
instructions.append("00100313")

# Store x5 at memory address x10.
instructions.append("00552023")

# Load that value into x7.
instructions.append("00052383")

# Add 1 to x5 a total of 1024 times.
# At the end, x5 should equal 1024.
for i in range(1024):
    instructions.append("00128293")

# Store x5 at address x10 + 4.
instructions.append("00552223")

# Load the stored result into x8.
instructions.append("00452403")

# Set x9 = 1024.
instructions.append("40000493")

# Subtract x9 from x8.
# If the load worked, the result is zero.
instructions.append("409405b3")

# Also check that the first load returned zero.
instructions.append("0075e5b3")

# Set x1 = 1 if the final result is zero.
instructions.append("0015b093")

# If x1 equals x6, skip the failure instruction.
instructions.append("00608463")

# Set x1 = 0 if the check failed.
instructions.append("00000093")

# End the benchmark.
instructions.append("00000073")

# Add a few NOP instructions after ECALL.
for i in range(8):
    instructions.append("00000013")

# Save the instructions to a .x file.
filename = folder / "long_sequential.x"

with open(filename, "w") as file:
    for instruction in instructions:
        file.write(instruction + "\n")

print("Benchmark file created successfully.")
print("File:", filename)
print("Total instructions:", len(instructions))
print("Expected result: x1 = 1")
