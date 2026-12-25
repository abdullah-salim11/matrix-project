# Omar Alsayed - Input / output

**Your files:** `src/MatrixIO.h`, `src/MatrixIO.cpp`, `test_mains/test_io.cpp`
**You need:** Youssef's `parseComplex` and `complexToText`, Abdullah's `Matrix`. **Waiting for you:** `main`.

## Steps

1. `parseMatrix`: brackets first, then rows, then values, then the size checks. You can write the splitting part tonight, before the others upload.
2. `matrixToText`.
3. Add your own bad inputs to the test main, then upload.
4. Send your bad inputs to Khaled for the full test set.
5. Shared job: the 3 comments from other groups and their screenshot.

## Be careful

- **All of these are errors:** missing `[` or `]`, text after `]`, `[]`, `[1 2;]`, `[;1]`, rows of different lengths, letters, two spaces in a row, a space next to a bracket or `;`.
- **The limit is 100 rows and 100 columns.** Check it before calling `set`, or the program writes outside the array.
- **Output has no extra spaces.** It is `[1 2;3 4]`, not `[1 2; 3 4]` or `[1 2 ;3 4]`.
- Do not print `ERROR` here. Return `false`, and `main` prints it.

## Build and test

```
g++ test_mains/test_io.cpp src/MatrixIO.cpp src/Matrix.cpp src/Complex.cpp -o test_io
```

## Done when

Every line of `test_io` says PASS, including your own bad inputs.
