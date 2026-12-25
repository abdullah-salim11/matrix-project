// test_inverse.cpp - written by Omar Sherif (Person 5)
// Build: g++ test_mains/test_inverse.cpp src/Inverse.cpp src/Multiply.cpp src/Matrix.cpp src/Complex.cpp -o test_inverse
#include "check.h"
#include "matrix_helpers.h"
#include "../src/Inverse.h"
#include "../src/Multiply.h"
using namespace std;

int main() {
    Matrix a, b, result, product;
    float identity[] = {1, 0, 0, 1};

    // Example 5 in the handout
    float a5[] = {1, -2.5f, 4, 5.2f};
    float inv5[] = {0.3421f, 0.1645f, -0.2632f, 0.0658f};
    fill(a, 2, 2, a5);
    check("Example 5", inverse(a, result) && matches(result, 2, 2, inv5));

    // Needs Ali's multiply
    check("A x inverse = identity",
          multiply(a, result, product) && matches(product, 2, 2, identity));
    check("A / A = identity", divide(a, a, result) && matches(result, 2, 2, identity));

    // The first value is 0, so this needs a row swap
    float swapped[] = {0, 1, 1, 0};
    fill(b, 2, 2, swapped);
    check("row swap", inverse(b, result) && matches(result, 2, 2, swapped));

    float dependent[] = {1, 2, 2, 4};
    fill(b, 2, 2, dependent);
    check("reject a matrix with no inverse", !inverse(b, result));
    check("reject dividing by it", !divide(a, b, result));

    // TODO: add your own cases: 3 x 3, non-square, complex values
    return 0;
}
