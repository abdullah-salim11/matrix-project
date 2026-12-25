# Design

## Who calls whom

| Part | Owner | Uses |
|---|---|---|
| `main` | Abdullah | all the parts below |
| `MatrixIO` | Omar Alsayed | `Matrix`, `Complex` |
| `InputChecks` | Khaled | nothing |
| `Inverse` | Omar Sherif | `Multiply`, `Matrix`, `Complex` |
| `Multiply` | Ali | `Matrix`, `Complex` |
| `Determinant` | Khaled | `Matrix`, `Complex` |
| `Matrix` | Abdullah | `Complex` |
| `Complex` | Youssef | nothing |

## Classes

| Class | Private data | Public functions |
|---|---|---|
| `Complex` | `real`, `imag` | `getReal`, `getImag`, `add`, `subtract`, `multiply`, `divide`, `magnitude`, `isZero` |
| `Matrix` | `rows`, `cols`, `data[100][100]` | `setSize`, `getRows`, `getCols`, `get`, `set`, `isSquare`, `hasSameSize` |

## Functions

| Function | Inputs | Output | Returns false when |
|---|---|---|---|
| `parseComplex` | text | Complex | the text is not a number |
| `complexToText` | Complex | text | never fails |
| `parseMatrix` | text | Matrix | the format is wrong |
| `matrixToText` | Matrix | text | never fails |
| `isValidOperator` | text | true or false | it is not one of `+ - * / ^ T D I` |
| `parsePower` | text | int | it is not a positive whole number |
| `add`, `subtract` | two matrices | Matrix | the sizes differ |
| `transpose` | Matrix | Matrix | never fails |
| `multiply` | two matrices | Matrix | columns of A differ from rows of B |
| `power` | Matrix, int | Matrix | not square, or power below 1 |
| `determinant` | Matrix | Complex | not square |
| `inverse` | Matrix | Matrix | not square, or no inverse |
| `divide` | two matrices | Matrix | B has no inverse, or the sizes do not match |

## Rules for everyone

1. A function that can fail returns `bool`: `true` for success, `false` for an error. The answer goes into the last parameter, `result`.
2. `result` is never the same variable as an input.
3. Only `main` prints.
4. **Do not change a `.h` file alone.** Other people depend on it, so ask the group first.
5. Values are `float`, as the handout says.
6. Row and column numbers start at 0.

## Assumptions to confirm with the doctor

- Complex numbers look like `1+2i`. An imaginary part of 1 is written `i`.
- Results are rounded to 4 decimals, without trailing zeros.
- A matrix with no inverse prints `ERROR`.
- Values are separated by exactly one space.
