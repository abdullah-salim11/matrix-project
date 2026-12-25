// Inverse.h - matrix inverse and divide.
// Owner: Omar Sherif (Person 5)
#ifndef INVERSE_H
#define INVERSE_H

#include "Matrix.h"

// Returns false if a is not square or has no inverse.
// result must be a different variable from a.
bool inverse(const Matrix& a, Matrix& result);

// a / b = a * inverse(b)
// Returns false if b has no inverse or the sizes do not match.
// result must be a different variable from a and b.
bool divide(const Matrix& a, const Matrix& b, Matrix& result);

#endif
