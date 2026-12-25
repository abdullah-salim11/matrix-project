// MatrixIO.cpp - Owner: Omar Alsayed (Person 3)
// Guide: docs/members/3_Omar_Alsayed.md
#include "MatrixIO.h"
using namespace std;

bool parseMatrix(const string& text, Matrix& result) {
    // TODO 2:
    // 1. The first character must be [ and the last must be ].
    // 2. Split what is between them into rows at each ;
    // 3. Split each row into values at each space.
    // 4. An empty row or an empty value is an error.
    // 5. Every row must have as many values as the first row.
    // 6. More than MAX_SIZE rows or columns is an error.
    // 7. Turn each value into a number with parseComplex (Youssef).
    // Tip: find the number of rows and columns first, call setSize,
    // then fill in the values.
    return false;
}

string matrixToText(const Matrix& a) {
    // TODO 3:
    // 1. Start with [
    // 2. Add each value using complexToText (Youssef).
    // 3. Put one space between values and one ; between rows.
    // 4. End with ]
    return "";
}
