# C Pool - Day 09

An exercise in C structs and dynamic allocation. `my_params_to_array` packs command-line arguments into a struct containing a concatenated string, a copy of that string, and a null-terminated array of copied arguments.

Completed as part of the Epitech Barcelona minor.

## Techniques covered

- Packing command-line input into a C struct.
- Dynamic allocation and copying of strings and argument arrays.

## Build and run

These exercises provide functions you can call from a small C test program. Include `info_param_struct.h` and call `my_params_to_array(argc, argv)` from your own `main`. The exercise uses `concat_params` and `my_strdup` from the bundled library.

To compile the exercise source from the repository root:

```sh
cc -Iinclude -c my_params_to_array.c
```

Link the resulting object file(s) with your test program and any helper functions they call, then run the resulting executable.
