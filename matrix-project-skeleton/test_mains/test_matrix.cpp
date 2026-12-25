// test_matrix.cpp - written by Abdullah (Person 2)
// Build: g++ test_mains/test_matrix.cpp src/Matrix.cpp src/Complex.cpp -o test_matrix
#include "check.h"
#include "matrix_helpers.h"
using namespace std;

int main() {
    Matrix a, b, result;

    check("accept 100 x 100", a.setSize(100, 100));
    check("reject 101 x 1", !a.setSize(101, 1));
    check("reject 0 x 3", !a.setSize(0, 3));

    // Example 1 in the handout
    float a1[] = {1, -2.5f, 3, 4, 5.25f, 6, 7, 8, 9.12f};
    float b1[] = {3, 4.2f, 10.2f, 12, -1, 0, 67, 2, 13};
    float sum[] = {4, 1.7f, 13.2f, 16, 4.25f, 6, 74, 10, 22.12f};
    fill(a, 3, 3, a1);
    fill(b, 3, 3, b1);
    check("add, Example 1", add(a, b, result) && matches(result, 3, 3, sum));

    // Example 3 in the handout
    float a3[] = {1, -2.5f, 4, 5.2f};
    float t3[] = {1, 4, -2.5f, 5.2f};
    fill(a, 2, 2, a3);
    transpose(a, result);
    check("transpose, Example 3", matches(result, 2, 2, t3));

    check("add rejects different sizes", !add(a, b, result));

    // TODO: add your own cases: subtract, a 2 x 3 transpose, complex values
    return 0;
}
