# Abdullah - Matrix, simple operators, main

**Branch:** `matrix`
**Your files:** `src/Matrix.h`, `src/Matrix.cpp`, `src/main.cpp`, `test_mains/test_matrix.cpp`
**You need:** Youssef's `Complex`. **Waiting for you:** Omar Alsayed, Ali, Omar Sherif.

## Steps

1. `setSize`, `getRows`, `getCols`, `get`, `set`.
2. `isSquare` and `hasSameSize`.
3. **Merge now.** The others need these two steps.
4. `add` and `subtract`.
5. `transpose`.
6. Run the test main, then merge again.
7. When everyone has merged, write `main` and run all 8 handout examples.

## Be careful

- **A `Matrix` is about 80 KB.** Pass it as `const Matrix&`, never by value, and keep only a few as local variables. Too many can crash the program on Windows.
- **`transpose` changes the size.** A 2 x 3 matrix becomes 3 x 2.
- **`setSize` must clear old values**, because the same variable can be reused.
- **In `main`, use `getline`** for every line. `cin >>` would stop at the first space.
- **Remove a `\r` at the end of a line** if there is one. Files made on Windows can contain it.
- **Print `ERROR` once and stop.** A bad first matrix prints `ERROR` before the operator is read.
- **No prompts** such as "Enter a matrix".

## Build and test

```
g++ test_mains/test_matrix.cpp src/Matrix.cpp src/Complex.cpp -o test_matrix
```

The full program:

```
g++ src/main.cpp src/Complex.cpp src/Matrix.cpp src/MatrixIO.cpp src/InputChecks.cpp src/Multiply.cpp src/Determinant.cpp src/Inverse.cpp -o matrix
```

## Done when

Every line of `test_matrix` says PASS, and the full program matches all 8 handout examples exactly.
