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

    float three[] = {1, 2, 3, 0, 1, 4, 5, 6, 0};
    float invThree[] = {-24, 18, 5, 20, -15, -4, -5, 4, 1};
    fill(a, 3, 3, three);
    check("3 x 3 inverse", inverse(a, result) && matches(result, 3, 3, invThree));
    check("inverse preserves input", matches(a, 3, 3, three));

    fill(a, 2, 2, identity);
    check("identity is its own inverse", inverse(a, result) && matches(result, 2, 2, identity));
    float rectangle[] = {1, 2, 3, 4, 5, 6};
    fill(b, 2, 3, rectangle);
    check("reject non-square inverse", !inverse(b, result));
    check("reject non-square divisor", !divide(a, b, result));
    check("reject incompatible sizes", !divide(b, a, result));

    // A * inverse(B) differs from inverse(B) * A for these matrices.
    float numerator[] = {1, 2, 3, 4};
    float divisor[] = {1, 2, 0, 1};
    float quotient[] = {1, 0, 3, -2};
    fill(a, 2, 2, numerator);
    fill(b, 2, 2, divisor);
    check("division order", divide(a, b, result) && matches(result, 2, 2, quotient));
    check("division preserves inputs", matches(a, 2, 2, numerator) && matches(b, 2, 2, divisor));
    check("reject overwriting inputs", !inverse(a, a) && !divide(a, b, a) && !divide(a, b, b));

    float row[] = {3, 4};
    float rowQuotient[] = {3, -2};
    fill(a, 1, 2, row);
    check("rectangular numerator", divide(a, b, result) && matches(result, 1, 2, rowQuotient));

    // Invert [1+i, 2; 0, i] and check the real and imaginary parts.
    b.setSize(2, 2);
    b.set(0, 0, Complex(1, 1));
    b.set(0, 1, Complex(2));
    b.set(1, 1, Complex(0, 1));
    check("complex inverse", inverse(b, result) &&
          isNear(result.get(0, 0), 0.5f, -0.5f) && isNear(result.get(0, 1), 1, 1) &&
          isNear(result.get(1, 0), 0, 0) && isNear(result.get(1, 1), 0, -1));
    check("complex division", divide(a, b, result) &&
          isNear(result.get(0, 0), 1.5f, -1.5f) && isNear(result.get(0, 1), 3, -1));

    b.setSize(1, 1);
    b.set(0, 0, Complex(-4));
    check("1 x 1 inverse", inverse(b, result) && isNear(result.get(0, 0), -0.25f, 0));
    b.set(0, 0, Complex(0.0000001f));
    check("reject pivot within zero tolerance", !inverse(b, result));
    return 0;
}
