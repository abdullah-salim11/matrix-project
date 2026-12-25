// Determinant.cpp - Owner: Khaled (Person 6)
// Guide: docs/members/6_Khaled.md
#include "Determinant.h"

bool determinant(const Matrix& a, Complex& result) {
    // TODO 2:
    // 1. Check that a is square.
    // 2. Work on a copy of a, so a does not change.
    // 3. For each column c:
    //    - pivot = the row from c down with the largest magnitude in column c
    //    - if that value isZero(), the determinant is 0: store it, return true
    //    - if the pivot row is not row c, swap them and flip the sign
    //    - subtract a multiple of row c from each row below, to make zeros
    // 4. result = the product of the diagonal, times the sign.
    return false;
}
