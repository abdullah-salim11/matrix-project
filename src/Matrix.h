// Matrix.h - the Matrix class and the simple operators.
// Owner: Abdullah
#ifndef MATRIX_H
#define MATRIX_H

#include "Complex.h"

const int MAX_SIZE = 100;

class Matrix {
private:
    int rows;
    int cols;
    Complex data[MAX_SIZE][MAX_SIZE];

public:
    Matrix();

    bool setSize(int newRows, int newCols);

    int getRows() const;
    int getCols() const;

    Complex get(int row, int col) const;
    void set(int row, int col, const Complex& value);

    bool isSquare() const;
    bool hasSameSize(const Matrix& other) const;
};

bool add(const Matrix& a, const Matrix& b, Matrix& result);
bool subtract(const Matrix& a, const Matrix& b, Matrix& result);

void transpose(const Matrix& a, Matrix& result);

#endif
