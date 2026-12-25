# Omar Alsayed - Input / output

**Branch:** `input-output`
**Your files:** `src/MatrixIO.h`, `src/MatrixIO.cpp`, `src/InputChecks.h`, `src/InputChecks.cpp`, `test_mains/test_io.cpp`
**You need:** Youssef's `parseComplex` and `complexToText`, Abdullah's `Matrix`. **Waiting for you:** `main`.

## Steps

1. `isValidOperator` and `parsePower`. They need nobody, so start here today.
2. `parseMatrix`: brackets first, then rows, then values, then the size checks.
3. `matrixToText`.
4. Add your own bad inputs to the test main, then merge.
5. Collect test cases from everyone in `tests/`.

## Be careful

- **All of these are errors:** missing `[` or `]`, text after `]`, `[]`, `[1 2;]`, `[;1]`, rows of different lengths, letters, two spaces in a row, a space next to a bracket or `;`.
- **The limit is 100 rows and 100 columns.** Check it before calling `set`, or the program writes outside the array.
- **Output has no extra spaces.** It is `[1 2;3 4]`, not `[1 2; 3 4]` or `[1 2 ;3 4]`.
- **The operators are capital `T`, `D`, `I`.** Small letters are errors.
- **Power:** `2.5`, `0`, `-2`, `+2` and empty are all errors.
- Do not print `ERROR` here. Return `false`, and `main` prints it.

## Build and test

```
g++ test_mains/test_io.cpp src/MatrixIO.cpp src/InputChecks.cpp src/Matrix.cpp src/Complex.cpp -o test_io
```

## Done when

Every line of `test_io` says PASS, including your own bad inputs.
