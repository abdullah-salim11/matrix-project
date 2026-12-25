# Matrix Project - CSE231s

A C++ program that reads a matrix, an operator and, if needed, a second input, then prints only the result or `ERROR`.

**Deadline: Monday, Dec 28, 2026, 11:59 PM**

- Who does what: [docs/TASKS.md](docs/TASKS.md)
- Your steps and limits: [docs/members](docs/members)
- Every class and function: [docs/DESIGN.md](docs/DESIGN.md)
- How to get and upload files: [docs/GIT_GUIDE.md](docs/GIT_GUIDE.md)

## Team

| Person | Name | Student ID | GitHub username | Part |
|---|---|---|---|---|
| 1 | Youssef Mohamed Abdelhalim | 2500719 | youssef657 | Complex numbers |
| 2 | Abdullah Mohammed Said Salim | 2500689 | abdullah-salim11 | Matrix, simple operators, main |
| 3 | Omar Alsayed Mohamed | 2500516 | omarsayed182007-cell | Input / output |
| 4 | Ali Hossam Hanafy Mahmoud | 2500431 | EngAli213 | Multiply, power |
| 5 | Omar Sherif Kamal | 2500487 | omrsherif2000-cloud | Inverse, divide |
| 6 | Khaled Ahmed Taha | 2500451 | KA7002 | Operator check, power check, determinant |

## Architecture

Each layer uses only the layers below it.

```
main             read input -> choose operator -> print result or ERROR
  |
Input / output   text -> matrix, matrix -> text
Operations       + - * / ^ T D I
  |
Matrix           rows, columns, 100x100 grid of Complex
  |
Complex          real part, imaginary part, arithmetic
```

## Design rules

1. Every number is Complex. A real number has imaginary part 0.
2. Operations never print. They return a result or report failure.
3. Only `main` prints, including `ERROR`.
4. Power uses multiply. Divide uses inverse, then multiply.
5. Determinant and inverse use row elimination with row swaps.
6. No prompts, extra text or extra spaces in the output.

## Folders

| Folder | Contents |
|---|---|
| `src/` | The program |
| `test_mains/` | One small test program per person |
| `tests/` | Input and expected output files for the full program |
| `docs/` | Tasks, upload guide, design diagram, work table |

## Questions for the doctor

| Question | Assumed until answered | Answer |
|---|---|---|
| How are complex numbers written? | `1+2i`, no spaces inside | |
| How are results rounded? | 4 decimals, no trailing zeros | |
| What prints when a matrix has no inverse? | `ERROR` | |
