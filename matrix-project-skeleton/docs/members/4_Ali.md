# Ali - Multiply, power, determinant

**Branch:** `multiply`
**Your files:** `src/Multiply.h`, `src/Multiply.cpp`, `src/Determinant.h`, `src/Determinant.cpp`, `test_mains/test_multiply.cpp`, `test_mains/test_determinant.cpp`
**You need:** `Complex` and `Matrix`. **Waiting for you:** Omar Sherif needs `multiply`.

## Steps

1. `multiply`.
2. **Merge now.** Omar Sherif needs it for divide.
3. `power`.
4. Solve one 3 x 3 determinant on paper with row elimination.
5. `determinant`.
6. Add your own cases to both test mains, then merge.

## Be careful

- **Multiply sizes:** (m x n) times (n x p) gives (m x p). Only the inner sizes must match.
- **Order matters.** A x B is not the same as B x A.
- **Never write the result into an input.** `multiply(a, b, a)` destroys `a` while it is still being read. Use a temporary matrix in `power`.
- **Power 1 is the matrix itself.**
- **Do not use the cofactor method for the determinant.** It works for 3 x 3 but would never finish for 100 x 100.
- **Each row swap flips the sign** of the determinant.
- **A determinant of 0 is an answer, not an `ERROR`.** Only a non-square matrix is an error.
- Save the row multiplier before you change the row, because it uses a value from that row.

## Build and test

```
g++ test_mains/test_multiply.cpp src/Multiply.cpp src/Matrix.cpp src/Complex.cpp -o test_multiply
g++ test_mains/test_determinant.cpp src/Determinant.cpp src/Matrix.cpp src/Complex.cpp -o test_determinant
```

## Done when

Every line of both tests says PASS, and you can explain row elimination in the video.
