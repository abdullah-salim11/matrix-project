# Ali - Multiply, power

**Your files:** `src/Multiply.h`, `src/Multiply.cpp`, `test_mains/test_multiply.cpp`
**You need:** `Complex` and `Matrix`. **Waiting for you:** Omar Sherif needs `multiply`.

## Steps

1. `multiply`.
2. **Upload now.** Omar Sherif needs it for divide.
3. `power`.
4. Add your own cases to the test main, then upload again.
5. Shared job: run the video recording. Agree on the time and the order of speakers.

## Be careful

- **Multiply sizes:** (m x n) times (n x p) gives (m x p). Only the inner sizes must match.
- **Order matters.** A x B is not the same as B x A.
- **Never write the result into an input.** `multiply(a, b, a)` destroys `a` while it is still being read. Use a temporary matrix in `power`.
- **Power 1 is the matrix itself.**
- **A large power on a large matrix is slow.** Repeated multiply is fine for the project, but test 100 x 100 with a small power.
- Do not print `ERROR` here. Return `false`, and `main` prints it.

## Build and test

```
g++ test_mains/test_multiply.cpp src/Multiply.cpp src/Matrix.cpp src/Complex.cpp -o test_multiply
```

## Done when

Every line of `test_multiply` says PASS, and you can explain matrix multiply and power in the video.
