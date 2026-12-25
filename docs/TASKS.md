# Tasks

Tick a box by changing `[ ]` to `[x]`. Example numbers refer to the project handout.

## Everyone, first

- [ ] Read `docs/DESIGN.md` and agree on every function's name, inputs and output
- [ ] Send the three questions in the README to the doctor

## Person 1 (Youssef) - Complex numbers

Files: `src/Complex.h`, `src/Complex.cpp`, `test_mains/test_complex.cpp`

- [ ] Store the real and imaginary parts
- [ ] Add, subtract, multiply, divide
- [ ] Magnitude and is-zero check
- [ ] Text to Complex, rejecting bad values such as `1.2.3` and `abc`
- [ ] Complex to text, with rounding
- [ ] Test main: `(1+2i)(3-i) = 5+5i`, `-2.5`, `abc`
- [ ] Shared job: design diagram

## Person 2 (Abdullah) - Matrix, simple operators, main

Files: `src/Matrix.h`, `src/Matrix.cpp`, `src/main.cpp`, `test_mains/test_matrix.cpp`

- [ ] Store the size and values, up to 100 x 100
- [ ] Get and set a value
- [ ] Same-size check and square check
- [ ] Add, subtract, transpose
- [ ] Test main: Examples 1 and 3
- [ ] `main`: read input, choose the operator, print the result or `ERROR`
- [ ] Integrate all parts
- [ ] Shared job: work distribution table

## Person 3 (Omar Alsayed) - Input / output

Files: `src/MatrixIO.h`, `src/MatrixIO.cpp`, `test_mains/test_io.cpp`

Needs: Person 1's text functions, Person 2's Matrix

- [ ] Check the opening and closing brackets
- [ ] Split the text into rows and values
- [ ] Check that all rows have the same length
- [ ] Check the 100 x 100 limit
- [ ] Matrix to text, with no extra spaces
- [ ] Test main: Example 6, missing `]`, empty rows
- [ ] Shared job: the 3 comments from other groups and their screenshot

## Person 4 (Ali) - Multiply, power

Files: `src/Multiply.h`, `src/Multiply.cpp`, `test_mains/test_multiply.cpp`

Needs: Complex, Matrix

- [ ] Multiply with a size check (do this first, Person 5 needs it)
- [ ] Power by repeated multiply, square matrices only
- [ ] Test main: Examples 2 and 8
- [ ] Shared job: run the video recording

## Person 5 (Omar Sherif) - Inverse, divide

Files: `src/Inverse.h`, `src/Inverse.cpp`, `test_mains/test_inverse.cpp`

Needs: Complex, Matrix, Person 4's multiply

- [ ] Inverse by row elimination with row swaps
- [ ] Detect a matrix with no inverse
- [ ] Divide: first matrix x inverse of the second, with size checks
- [ ] Test main: Example 5, and `A x inverse = identity`
- [ ] Shared job: YouTube upload

## Person 6 (Khaled) - Operator check, power check, determinant

Files: `src/InputChecks.h`, `src/InputChecks.cpp`, `src/Determinant.h`, `src/Determinant.cpp`, `test_mains/test_checks.cpp`, `test_mains/test_determinant.cpp`

Needs: nobody for the checks, Complex and Matrix for the determinant

- [ ] Validate the operator
- [ ] Validate the power: positive integers only
- [ ] Determinant by row elimination with row swaps
- [ ] Test mains: Examples 4 and 7, power `2.5`
- [ ] Shared job: full test set in `tests/`, with cases from everyone

## Schedule

| Day | Goal |
|---|---|
| Fri night, Dec 25 | Persons 1 and 2 upload basic Complex and Matrix. Person 6 uploads the checks |
| Sat, Dec 26 | Everyone finishes and uploads their part and its test main |
| Sun, Dec 27 | Integrate, test, rehearse, record |
| Mon, Dec 28 | Upload early, get the 3 comments, submit before 11:59 PM |
