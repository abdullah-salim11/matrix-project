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

    // TODO: add your own cases: 2 x 3 times 3 x 1, complex values, power 3
    return 0;
}
