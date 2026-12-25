# Youssef - Complex numbers

**Your files:** `src/Complex.h`, `src/Complex.cpp`, `test_mains/test_complex.cpp`
**You need:** nobody. **Waiting for you:** everybody.

## Steps

1. Constructor, `getReal`, `getImag`.
2. `add`, `subtract`, `multiply`, `divide`.
3. `magnitude` and `isZero`.
4. **Upload now.** The others need these three steps.
5. `complexToText`.
6. `parseComplex`.
7. Add your own cases to the test main, then upload again.
8. Shared job: the design diagram. Use the tables in `docs/DESIGN.md`.

(The TODO numbers in the file: 1, 2 and 3 first, then 4, then 5.)

## Be careful

- **`atof` never reports an error.** It turns `abc` into 0 and `1.2.3` into 1.2. Check every character yourself first.
- **Never compare floats with `==`.** Use a tiny limit in `isZero`.
- **`-0`:** a value like `-0.00001` rounds to `-0`. Print `0`.
- **Large numbers:** `cout << 1234567.0f` prints `1.23457e+06`. Use `fixed` and `setprecision(4)`, then remove the trailing zeros.
- **`i` alone means 1i**, and `-i` means -1i.
- **`divide` does not check for zero.** The caller calls `isZero` first.
- Do not print anything in `Complex.cpp`.

## Build and test

```
g++ test_mains/test_complex.cpp src/Complex.cpp -o test_complex
```

## Done when

Every line of `test_complex` says PASS, and you can explain complex multiply and divide in the video.
