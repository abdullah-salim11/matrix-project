// Matrix.cpp - Owner: Abdullah (Person 2)
// Guide: docs/members/2_Abdullah.md
#include "Matrix.h"
#include "Complex.h"

Matrix::Matrix() {
    rows = 0;
    cols = 0;
}

bool Matrix::setSize(int newRows, int newCols) {
    // TODO 1: reject bad sizes, store the size, fill rows x cols with Complex(0)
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
    // TODO 1
    return rows;
}

int Matrix::getCols() const {
    // TODO 1
    return cols;
}

Complex Matrix::get(int row, int col) const {
    // TODO 1
    return data[row][col];
}

void Matrix::set(int row, int col, const Complex& value) {
    // TODO 1
    data[row][col] = value;
    
}

bool Matrix::isSquare() const {
    // TODO 2
    if (rows == cols) {
        return true;
    }
    else {
        return false;
    }

}

bool Matrix::hasSameSize(const Matrix& other) const {
    // TODO 2
    if(rows == other.rows && cols == other.cols) {
        return true;
    }
    else {
        return false;
    }
}

bool add(const Matrix& a, const Matrix& b, Matrix& result) {
    // TODO 3: check the sizes, set the result size, add value by value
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
    // TODO 3: same as add, with subtract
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
    // TODO 4: the result size is cols x rows, and a(i, j) goes to result(j, i)
    result.setSize(a.getCols(), a.getRows());
    for (int i = 0; i < a.getRows(); i++) {
        for (int j = 0; j < a.getCols(); j++) {
            result.set(j, i, a.get(i, j));
        }
    }
}
