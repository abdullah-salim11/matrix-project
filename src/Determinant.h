// Determinant.h
// Owner: Khaled (Person 6)
#ifndef DETERMINANT_H
#define DETERMINANT_H

#include "Matrix.h"

// Returns false if a is not square.
// A determinant of 0 is a correct answer, so it returns true.
bool determinant(const Matrix& a, Complex& result);

#endif
