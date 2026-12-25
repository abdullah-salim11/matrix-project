// Matrix.h - a grid of Complex numbers and the simple operators.
// Owner: Abdullah (Person 2)
#ifndef MATRIX_H
#define MATRIX_H

#include "Complex.h"

const int MAX_SIZE = 100;

class Matrix {
private:
    int rows;
    int cols;
    Complex data[MAX_SIZE][MAX_SIZE]; // only rows x cols of it is used

public:
    Matrix(); // starts as 0 x 0

    // Sets the size and fills it with zeros.
    // Returns false if a size is below 1 or above MAX_SIZE.
    bool setSize(int newRows, int newCols);

    int getRows() const;
    int getCols() const;

    // Row and column numbers start at 0.
    Complex get(int row, int col) const;
    void set(int row, int col, const Complex& value);

    bool isSquare() const;
    bool hasSameSize(const Matrix& other) const;
};

// Return false if the sizes do not match. The answer goes into result.
// result must be a different variable from a and b.
bool add(const Matrix& a, const Matrix& b, Matrix& result);
bool subtract(const Matrix& a, const Matrix& b, Matrix& result);

// Works for any size, so it cannot fail.
void transpose(const Matrix& a, Matrix& result);

#endif
