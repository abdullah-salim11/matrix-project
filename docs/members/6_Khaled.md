# Khaled - Operator check, power check, determinant

**Your files:** `src/InputChecks.h`, `src/InputChecks.cpp`, `src/Determinant.h`, `src/Determinant.cpp`, `test_mains/test_checks.cpp`, `test_mains/test_determinant.cpp`
**You need:** nobody for the checks. `Complex` and `Matrix` for the determinant. **Waiting for you:** `main`.

## Steps

1. `isValidOperator` and `parsePower`. They need nobody, so start here tonight.
2. Run `test_checks`, then **upload**.
3. Solve one 3 x 3 determinant on paper with row elimination. Omar Sherif uses the same idea for the inverse, so study it together.
4. `determinant`, once Youssef and Abdullah have uploaded.
5. Add your own cases to `test_determinant`, then upload again.
6. Shared job: collect the full test set in `tests/`. Start with the 8 handout examples, then ask everyone for their own cases.

## Be careful

- **The operators are capital `T`, `D`, `I`.** Small letters are errors.
- **Power:** `2.5`, `0`, `-2`, `+2`, `abc` and empty are all errors.
- **`atoi` never reports an error.** It turns `2.5` into 2. Check that every character is a digit first.
- **Do not use the cofactor method for the determinant.** It works for 3 x 3 but would never finish for 100 x 100.
- **Each row swap flips the sign** of the determinant.
- **Swap when the pivot is 0.** `[0 1;1 0]` has determinant -1, not 0.
- **A determinant of 0 is an answer, not an `ERROR`.** Only a non-square matrix is an error.
- Save the row multiplier before you change the row, because it uses a value from that row.
- Work on a copy, so the input matrix does not change.

## Build and test

```
g++ test_mains/test_checks.cpp src/InputChecks.cpp -o test_checks
g++ test_mains/test_determinant.cpp src/Determinant.cpp src/Matrix.cpp src/Complex.cpp -o test_determinant
```

## Done when

Every line of both tests says PASS, and you can explain the determinant in the video.
