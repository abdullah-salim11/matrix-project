// test_determinant.cpp - tests determinant
// Owner: Khaled
// Build: g++ test_mains/test_determinant.cpp src/Determinant.cpp src/Matrix.cpp src/Complex.cpp -o test_determinant
#include "check.h"
#include "matrix_helpers.h"
#include "../src/Determinant.h"
using namespace std;

int main() {
    Matrix a;
    Complex result;

    // Example 4 in the handout: 1 * 5.2 - (-2.5) * 4 = 15.2
    float a4[] = {1, -2.5f, 4, 5.2f};
    fill(a, 2, 2, a4);
    check("Example 4", determinant(a, result) && isNear(result, 15.2f, 0));

    // Example 7 in the handout: not square
    float a7[] = {1, -2.5f, 10, 4, 5.2f, 12};
    fill(a, 2, 3, a7);
    check("reject non-square, Example 7", !determinant(a, result));

    float one[] = {7};
    fill(a, 1, 1, one);
    check("1 x 1", determinant(a, result) && isNear(result, 7, 0));

    // 2*(3*2 - 1*1) - 0 + 1*(1*1 - 3*0) = 11
    float three[] = {2, 0, 1, 1, 3, 1, 0, 1, 2};
    fill(a, 3, 3, three);
    check("3 x 3", determinant(a, result) && isNear(result, 11, 0));
    check("input is not changed", matches(a, 3, 3, three));

    // The first value is 0, so this needs a row swap
    float swapped[] = {0, 1, 1, 0};
    fill(a, 2, 2, swapped);
    check("row swap gives -1", determinant(a, result) && isNear(result, -1, 0));

    float dependent[] = {1, 2, 2, 4};
    fill(a, 2, 2, dependent);
    check("dependent rows give 0", determinant(a, result) && isNear(result, 0, 0));

    // Complex values: (1+i)(1-i) - 2i*3 = 2-6i
    a.setSize(2, 2);
    a.set(0, 0, Complex(1, 1));
    a.set(0, 1, Complex(0, 2));
    a.set(1, 0, Complex(3, 0));
    a.set(1, 1, Complex(1, -1));
    check("complex values", determinant(a, result) && isNear(result, 2, -6));

    // Largest size: the identity matrix has determinant 1
    a.setSize(100, 100);
    for (int i = 0; i < 100; i++) {
        a.set(i, i, Complex(1));
    }
    check("100 x 100 identity", determinant(a, result) && isNear(result, 1, 0));
    return 0;
}
