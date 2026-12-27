// Multiply.h - matrix multiply and power.
// Owner: Ali
#ifndef MULTIPLY_H
#define MULTIPLY_H

#include "Matrix.h"

bool multiply(const Matrix& a, const Matrix& b, Matrix& result);

bool power(const Matrix& a, int exponent, Matrix& result);

#endif
