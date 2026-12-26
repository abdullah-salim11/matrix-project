// test_multiply.cpp - written by Ali (Person 4)
// Build: g++ test_mains/test_multiply.cpp src/Multiply.cpp src/Matrix.cpp src/Complex.cpp -o test_multiply
#include "check.h"
#include "matrix_helpers.h"
#include "../src/Multiply.h"
using namespace std;

int main() {
    Matrix a, b, result;

    // Example 2 in the handout
    float a2[] = {1, -2.5f, 4, 5.2f};
    float squared[] = {-9, -15.5f, 24.8f, 17.04f};
    fill(a, 2, 2, a2);
    check("multiply by itself", multiply(a, a, result) && matches(result, 2, 2, squared));
    check("power 2, Example 2", power(a, 2, result) && matches(result, 2, 2, squared));
    check("power 1", power(a, 1, result) && matches(result, 2, 2, a2));

    // Example 8 in the handout: 3 x 3 times 2 x 3
    float a8[] = {1, -2.5f, 3, 4, 5.25f, 6, 7, 8, 9.12f};
    float b8[] = {3, 4.2f, 10.2f, 12, -1, 0};
    fill(a, 3, 3, a8);
    fill(b, 2, 3, b8);
    check("reject sizes, Example 8", !multiply(a, b, result));
    check("power rejects a non-square matrix", !power(b, 2, result));

    float rectangle[] = {1, 2, 3, 4, 5, 6};
    float column[] = {7, 8, 9};
    float product[] = {50, 122};
    fill(a, 2, 3, rectangle);
    fill(b, 3, 1, column);
    check("2 x 3 times 3 x 1", multiply(a, b, result) && matches(result, 2, 1, product));
    check("reverse order has incompatible sizes", !multiply(b, a, result));
    check("multiply preserves inputs", matches(a, 2, 3, rectangle) && matches(b, 3, 1, column));

    // (1 + 2i)(3 - i) + (2 - i)(1 + i) = 8 + 6i
    a.setSize(1, 2);
    a.set(0, 0, Complex(1, 2));
    a.set(0, 1, Complex(2, -1));
    b.setSize(2, 1);
    b.set(0, 0, Complex(3, -1));
    b.set(1, 0, Complex(1, 1));
    check("complex product", multiply(a, b, result) &&
          result.getRows() == 1 && result.getCols() == 1 && isNear(result.get(0, 0), 8, 6));

    float base[] = {1, 2, 3, 4};
    float cubed[] = {37, 54, 81, 118};
    fill(a, 2, 2, base);
    check("power 3", power(a, 3, result) && matches(result, 2, 2, cubed));
    check("power preserves input", matches(a, 2, 2, base));
    check("reject zero exponent", !power(a, 0, result));
    check("reject negative exponent", !power(a, -1, result));
    check("reject overwriting an input", !multiply(a, a, a) && !power(a, 2, a) &&
          matches(a, 2, 2, base));

    // Squaring the largest identity matrix should leave every entry unchanged.
    float identity[MAX_SIZE * MAX_SIZE] = {};
    for (int i = 0; i < MAX_SIZE; i++) {
        identity[i * MAX_SIZE + i] = 1;
    }
    fill(a, MAX_SIZE, MAX_SIZE, identity);
    check("100 x 100 identity squared", power(a, 2, result) &&
          matches(result, MAX_SIZE, MAX_SIZE, identity));
    return 0;
}
