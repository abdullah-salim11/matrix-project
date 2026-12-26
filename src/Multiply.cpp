// Multiply.cpp - Owner: Ali (Person 4)
// Guide: docs/members/4_Ali.md
#include "Multiply.h"

bool multiply(const Matrix& a, const Matrix& b, Matrix& result) {
    if (a.getCols() != b.getRows() || &result == &a || &result == &b) {
        return false;
    }
    if (!result.setSize(a.getRows(), b.getCols())) {
        return false;
    }

    for (int i = 0; i < a.getRows(); i++) {
        for (int j = 0; j < b.getCols(); j++) {
            Complex sum(0);
            for (int k = 0; k < a.getCols(); k++) {
                Complex product = a.get(i, k).multiply(b.get(k, j));
                sum = sum.add(product);
            }
            result.set(i, j, sum);
        }
    }
    return true;
}

bool power(const Matrix& a, int exponent, Matrix& result) {
    if (!a.isSquare() || a.getRows() == 0 || exponent < 1 || &result == &a) {
        return false;
    }

    result = a;
    Matrix temp;
    for (int i = 1; i < exponent; i++) {
        if (!multiply(result, a, temp)) {
            return false;
        }
        result = temp;
    }
    return true;
}
