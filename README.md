# Matrix Project - CSE231s

A C++ program that reads a matrix, an operator and, if needed, a second input, then prints the result or ERROR.

Operators: add, subtract, multiply, divide, power, transpose, determinant and inverse, with real and complex values.

## Team

| Name | Student ID | Part | Test main |
|---|---|---|---|
| Youssef Mohamed Abdelhalim | 2500719 | Complex numbers | test_complex.cpp |
| Abdullah Mohammed Said Salim | 2500689 | Matrix, add, subtract, transpose, main | test_matrix.cpp |
| Omar Alsayed Mohamed | 2500516 | Matrix input and output | test_io.cpp |
| Ali Hossam Hanafy Mahmoud | 2500431 | Multiply, power | test_multiply.cpp |
| Omar Sherif Kamal | 2500487 | Inverse, divide | test_inverse.cpp |
| Khaled Ahmed Taha | 2500451 | Operator check, power check, determinant | test_checks.cpp, test_determinant.cpp |

## Build

    g++ src/main.cpp src/Complex.cpp src/Matrix.cpp src/MatrixIO.cpp src/InputChecks.cpp src/Multiply.cpp src/Determinant.cpp src/Inverse.cpp -o matrix
