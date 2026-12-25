# Omar Sherif - Inverse, divide

**Your files:** `src/Inverse.h`, `src/Inverse.cpp`, `test_mains/test_inverse.cpp`
**You need:** `Complex`, `Matrix`, Ali's `multiply`. **Waiting for you:** `main`.

## Steps

1. Solve Example 5 on paper: write `[A | I]` and turn the left side into the identity.
2. `inverse`.
3. `divide`, once Ali has uploaded `multiply`.
4. Add your own cases to the test main, then upload.
5. Shared job: the YouTube upload. Make it Public or Unlisted, and "not made for kids" so comments stay on.

## Be careful

- **Do everything on both sides.** Each swap, divide and subtract on the left matrix must also happen on the result.
- **Swap rows when the pivot is 0.** `[0 1;1 0]` has an inverse, even though its first value is 0.
- **Use the largest pivot in the column.** It keeps rounding errors small.
- **No inverse:** if the best pivot `isZero()`, return `false`.
- **Clear every other row,** not only the rows below. This is the difference from the determinant.
- **Save the pivot and the row multiplier first**, because the loop changes them.
- **Divide order:** A / B is A x inverse(B), not inverse(B) x A.
- Work on a copy, so the input matrix does not change.

## Build and test

```
g++ test_mains/test_inverse.cpp src/Inverse.cpp src/Multiply.cpp src/Matrix.cpp src/Complex.cpp -o test_inverse
```

## Done when

Every line of `test_inverse` says PASS, and you can explain the `[A | I]` method in the video.
