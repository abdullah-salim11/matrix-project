// Matrix.cpp - matrix storage, add, subtract and transpose.
// Owner: Abdullah
#include "Matrix.h"
#include "Complex.h"

Matrix::Matrix() {
    rows = 0;
    cols = 0;
}

bool Matrix::setSize(int newRows, int newCols) {
    if (newRows < 1 || newRows > MAX_SIZE || newCols < 1 || newCols > MAX_SIZE) {
        return false;
    }
    rows = newRows;
    cols = newCols;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            data[i][j] = Complex(0, 0);
        }
    }
    return true;
}

int Matrix::getRows() const {
    return rows;
}

int Matrix::getCols() const {
    return cols;
}

Complex Matrix::get(int row, int col) const {
    return data[row][col];
}

void Matrix::set(int row, int col, const Complex& value) {
    data[row][col] = value;
}

bool Matrix::isSquare() const {
    if (rows == cols) {
        return true;
    }
    else {
        return false;
    }

}

bool Matrix::hasSameSize(const Matrix& other) const {
    if(rows == other.rows && cols == other.cols) {
        return true;
    }
    else {
        return false;
    }
}

bool add(const Matrix& a, const Matrix& b, Matrix& result) {
    if (!a.hasSameSize(b)) {
        return false;
    }
    result.setSize(a.getRows(), a.getCols());
    for (int i = 0; i < a.getRows(); i++) {
        for (int j = 0; j < a.getCols(); j++) {
            Complex sum = a.get(i, j).add(b.get(i, j));
            result.set(i, j, sum);
        }
    }
    return true;
}

bool subtract(const Matrix& a, const Matrix& b, Matrix& result) {
    if (!a.hasSameSize(b)) {
        return false;
    }
    result.setSize(a.getRows(), a.getCols());
    for (int i = 0; i < a.getRows(); i++) {
        for (int j = 0; j < a.getCols(); j++) {
            Complex diff = a.get(i, j).subtract(b.get(i, j));
            result.set(i, j, diff);
        }
    }
    return true;
}

void transpose(const Matrix& a, Matrix& result) {
    result.setSize(a.getCols(), a.getRows());
    for (int i = 0; i < a.getRows(); i++) {
        for (int j = 0; j < a.getCols(); j++) {
            result.set(j, i, a.get(i, j));
        }
    }
}
