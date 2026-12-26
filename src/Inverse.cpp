// Inverse.cpp - Owner: Omar Sherif (Person 5)
// Guide: docs/members/5_Omar_Sherif.md
#include "Inverse.h"
#include "Multiply.h"

static void swapRows(Matrix& m, int first, int second) {
    for (int j = 0; j < m.getCols(); j++) {
        Complex temp = m.get(first, j);
        m.set(first, j, m.get(second, j));
        m.set(second, j, temp);
    }
}

bool inverse(const Matrix& a, Matrix& result) {
    if (!a.isSquare() || a.getRows() == 0 || &result == &a) {
        return false;
    }

    // Start with [A | I]. Apply each row operation to both halves.
    int n = a.getRows();
    Matrix left = a;
    result.setSize(n, n);
    for (int i = 0; i < n; i++) {
        result.set(i, i, Complex(1));
    }

    for (int c = 0; c < n; c++) {
        // Pick the largest remaining entry in this column by magnitude.
        int pivotRow = c;
        for (int i = c + 1; i < n; i++) {
            if (left.get(i, c).magnitude() > left.get(pivotRow, c).magnitude()) {
                pivotRow = i;
            }
        }
        Complex pivot = left.get(pivotRow, c);
        if (pivot.isZero()) {
            return false;
        }
        if (pivotRow != c) {
            swapRows(left, c, pivotRow);
            swapRows(result, c, pivotRow);
        }

        // Make the pivot 1, using its original value for the entire row.
        for (int j = 0; j < n; j++) {
            left.set(c, j, left.get(c, j).divide(pivot));
            result.set(c, j, result.get(c, j).divide(pivot));
        }

        // Clear this column above and below the pivot.
        for (int i = 0; i < n; i++) {
            if (i == c) continue;
            Complex factor = left.get(i, c);
            for (int j = 0; j < n; j++) {
                left.set(i, j, left.get(i, j).subtract(factor.multiply(left.get(c, j))));
                result.set(i, j, result.get(i, j).subtract(factor.multiply(result.get(c, j))));
            }
        }
    }
    return true;
}

bool divide(const Matrix& a, const Matrix& b, Matrix& result) {
    if (&result == &a || &result == &b || a.getCols() != b.getRows()) {
        return false;
    }
    Matrix inverseB;
    if (!inverse(b, inverseB)) {
        return false;
    }
    return multiply(a, inverseB, result);
}
