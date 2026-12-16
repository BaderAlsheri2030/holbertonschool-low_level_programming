# Valgrind Analysis

## Verification status

Valgrind was not available in the environment used to inspect these programs, so the findings below are predictions from the source code and Task 1 memory maps, not captured Valgrind output. The commands below should be run on Linux or WSL, and this report should be updated with the actual output before treating the results as verified.

Build the programs using the provided Makefile, then run each program separately:

```sh
make clean
make

valgrind --leak-check=full --show-leak-kinds=all --track-origins=yes ./stack_example
valgrind --leak-check=full --show-leak-kinds=all --track-origins=yes ./heap_example
valgrind --leak-check=full --show-leak-kinds=all --track-origins=yes ./aliasing_example
valgrind --leak-check=full --show-leak-kinds=all --track-origins=yes ./crash_example
