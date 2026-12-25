// matrix_helpers.h - fill and compare matrices in tests without MatrixIO,
// so nobody has to wait for the input / output part.
#ifndef MATRIX_HELPERS_H
#define MATRIX_HELPERS_H

#include "../src/Matrix.h"

// True when a number is within 0.001 of the expected one.
inline bool isNear(const Complex& value, float real, float imag) {
    float r = value.getReal() - real;
    float i = value.getImag() - imag;
    return r < 0.001f && r > -0.001f && i < 0.001f && i > -0.001f;
}

// Values are listed row by row.
inline void fill(Matrix& m, int rows, int cols, const float values[]) {
    m.setSize(rows, cols);
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            m.set(i, j, Complex(values[i * cols + j]));
}

inline bool matches(const Matrix& m, int rows, int cols, const float values[]) {
    if (m.getRows() != rows || m.getCols() != cols) return false;
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            if (!isNear(m.get(i, j), values[i * cols + j], 0)) return false;
    return true;
}

#endif
