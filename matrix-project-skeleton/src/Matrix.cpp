// Matrix.cpp - Owner: Abdullah (Person 2)
// Guide: docs/members/2_Abdullah.md
#include "Matrix.h"

Matrix::Matrix() {
    rows = 0;
    cols = 0;
}

bool Matrix::setSize(int newRows, int newCols) {
    // TODO 1: reject bad sizes, store the size, fill rows x cols with Complex(0)
    return false;
}

int Matrix::getRows() const {
    // TODO 1
    return 0;
}

int Matrix::getCols() const {
    // TODO 1
    return 0;
}

Complex Matrix::get(int row, int col) const {
    // TODO 1
    return Complex();
}

void Matrix::set(int row, int col, const Complex& value) {
    // TODO 1
}

bool Matrix::isSquare() const {
    // TODO 2
    return false;
}

bool Matrix::hasSameSize(const Matrix& other) const {
    // TODO 2
    return false;
}

bool add(const Matrix& a, const Matrix& b, Matrix& result) {
    // TODO 3: check the sizes, set the result size, add value by value
    return false;
}

bool subtract(const Matrix& a, const Matrix& b, Matrix& result) {
    // TODO 3: same as add, with subtract
    return false;
}

void transpose(const Matrix& a, Matrix& result) {
    // TODO 4: the result size is cols x rows, and a(i, j) goes to result(j, i)
}
