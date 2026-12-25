// test_determinant.cpp - written by Khaled (Person 6)
// Build: g++ test_mains/test_determinant.cpp src/Determinant.cpp src/Matrix.cpp src/Complex.cpp -o test_determinant
#include "check.h"
#include "matrix_helpers.h"
#include "../src/Determinant.h"
using namespace std;

int main() {
    Matrix a;
    Complex result;

    // Example 4 in the handout
    float a4[] = {1, -2.5f, 4, 5.2f};
    fill(a, 2, 2, a4);
    check("Example 4", determinant(a, result) && isNear(result, 15.2f, 0));

    // Example 7 in the handout: not square
    float a7[] = {1, -2.5f, 10, 4, 5.2f, 12};
    fill(a, 2, 3, a7);
    check("reject non-square, Example 7", !determinant(a, result));

    // The first value is 0, so this needs a row swap
    float swapped[] = {0, 1, 1, 0};
    fill(a, 2, 2, swapped);
    check("row swap gives -1", determinant(a, result) && isNear(result, -1, 0));

    float dependent[] = {1, 2, 2, 4};
    fill(a, 2, 2, dependent);
    check("dependent rows give 0", determinant(a, result) && isNear(result, 0, 0));

    // TODO: add your own cases: 1 x 1, 3 x 3, complex values
    return 0;
}
