// Inverse.cpp - Owner: Omar Sherif (Person 5)
// Guide: docs/members/5_Omar_Sherif.md
#include "Inverse.h"
#include "Multiply.h"

bool inverse(const Matrix& a, Matrix& result) {
    // TODO 1:
    // 1. Check that a is square.
    // 2. left = a copy of a. result = the identity matrix of the same size.
    // 3. For each column c:
    //    - pivot = the row from c down with the largest magnitude in left
    //    - if that value isZero(), there is no inverse: return false
    //    - swap the pivot row with row c, in BOTH left and result
    //    - divide row c by the pivot value, in BOTH
    //    - subtract a multiple of row c from EVERY other row, in BOTH
    // 4. left is now the identity, and result is the inverse.
    return false;
}

bool divide(const Matrix& a, const Matrix& b, Matrix& result) {
    // TODO 2:
    // 1. Find the inverse of b. If it fails, return false.
    // 2. Return multiply(a, inverse of b, result). It checks the sizes.
    return false;
}
