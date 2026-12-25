// Multiply.h - matrix multiply and power.
// Owner: Ali (Person 4)
#ifndef MULTIPLY_H
#define MULTIPLY_H

#include "Matrix.h"

// Returns false if the columns of a are not equal to the rows of b.
// result must be a different variable from a and b.
bool multiply(const Matrix& a, const Matrix& b, Matrix& result);

// Returns false if a is not square or exponent is below 1.
// result must be a different variable from a.
bool power(const Matrix& a, int exponent, Matrix& result);

#endif
