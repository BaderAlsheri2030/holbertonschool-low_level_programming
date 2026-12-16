# Memory Maps

## Scope and verification

This report describes the four programs in `programs/`: `stack_example.c`, `heap_example.c`, `aliasing_example.c`, and `crash_example.c`.

The Makefile uses these compiler flags:

```sh
-Wall -Wextra -Werror -pedantic -std=gnu89 -g
