// MatrixIO.h - converts between text and a matrix.
// Owner: Omar Alsayed
#ifndef MATRIX_IO_H
#define MATRIX_IO_H

#include <string>
#include "Matrix.h"

bool parseMatrix(const std::string& text, Matrix& result);

std::string matrixToText(const Matrix& a);

#endif
