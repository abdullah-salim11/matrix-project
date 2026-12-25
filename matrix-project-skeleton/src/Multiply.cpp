// Multiply.cpp - Owner: Ali (Person 4)
// Guide: docs/members/4_Ali.md
#include "Multiply.h"

bool multiply(const Matrix& a, const Matrix& b, Matrix& result) {
    // TODO 1:
    // 1. Check that the columns of a equal the rows of b.
    // 2. The result size is (rows of a) x (columns of b).
    // 3. result(i, j) = sum over k of a(i, k) * b(k, j)
    //    Start each sum from Complex(0).
    return false;
}

bool power(const Matrix& a, int exponent, Matrix& result) {
    // TODO 2:
    // 1. Check that a is square and exponent is at least 1.
    // 2. Start with result = a.
    // 3. Multiply by a, (exponent - 1) times.
    //    Use a temporary matrix, because multiply cannot write into its input.
    return false;
}
