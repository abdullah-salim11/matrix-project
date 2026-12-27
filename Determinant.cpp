// Determinant.cpp - determinant by row elimination.
// Owner: Khaled
#include "Determinant.h"

// Exchanges two rows of the matrix.
static void swapRows(Matrix& m, int first, int second) {
    for (int j = 0; j < m.getCols(); j++) {
        Complex temp = m.get(first, j);
        m.set(first, j, m.get(second, j));
        m.set(second, j, temp);
    }
}

bool determinant(const Matrix& a, Complex& result) {
    if (!a.isSquare() || a.getRows() == 0) {
        return false;
    }

    int n = a.getRows();
    Matrix m = a; // work on a copy, so a does not change
    Complex det(1);

    for (int c = 0; c < n; c++) {
        // The pivot is the largest value in this column, from row c down.
        // A large pivot keeps the rounding errors small.
        int pivotRow = c;
        for (int i = c + 1; i < n; i++) {
            if (m.get(i, c).magnitude() > m.get(pivotRow, c).magnitude()) {
                pivotRow = i;
            }
        }

        // No usable pivot: the determinant is 0. This is an answer, not an error.
        if (m.get(pivotRow, c).isZero()) {
            result = Complex(0);
            return true;
        }

        // Each row swap changes the sign of the determinant.
        if (pivotRow != c) {
            swapRows(m, c, pivotRow);
            det = det.multiply(Complex(-1));
        }

        // The determinant is the product of the pivots.
        Complex pivot = m.get(c, c);
        det = det.multiply(pivot);

        // Make every value below the pivot 0.
        for (int i = c + 1; i < n; i++) {
            Complex factor = m.get(i, c).divide(pivot);
            for (int j = c; j < n; j++) {
                m.set(i, j, m.get(i, j).subtract(factor.multiply(m.get(c, j))));
            }
        }
    }

    result = det;
    return true;
}
