# Linear Algebra in C

A small linear algebra library written in C.

This project provides basic matrix operations and serves as the foundation for a future interactive REPL for experimenting with linear algebra concepts.

## Features

* Matrix creation
* Zero and identity matrices
* Matrix copy
* Matrix addition
* Matrix multiplication
* Elementary row operations
* Dynamic memory management

## Project Structure

```text
include/
    core.h

src/
    core.c
    main.c

tests/

CMakeLists.txt
```

## Build

```bash
mkdir build
cd build

cmake ..
cmake --build .
```

## Example

```c
Matrix *A = identity(3, 3);
Matrix *B = zeros(3, 3);

matrix_add(A, B);

matrix_destroy(A);
matrix_destroy(B);
```

## License

This project is licensed under the MIT License.
