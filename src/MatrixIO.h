// MatrixIO.h - converts between text and Matrix.
// Owner: Omar Alsayed (Person 3)
#ifndef MATRIX_IO_H
#define MATRIX_IO_H

#include <string>
#include "Matrix.h"

// Text to matrix, for example [1 -2.5;4 5.2]
// Returns false for any missing or unexpected input.
bool parseMatrix(const std::string& text, Matrix& result);

// Matrix to text, in the same format, with no extra spaces.
std::string matrixToText(const Matrix& a);

#endif
