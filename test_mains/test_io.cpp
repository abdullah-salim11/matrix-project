// test_io.cpp - written by Omar Alsayed (Person 3)
// Build: g++ test_mains/test_io.cpp src/MatrixIO.cpp src/Matrix.cpp src/Complex.cpp -o test_io
#include "check.h"
#include "../src/MatrixIO.h"
using namespace std;

int main() {
    Matrix m;
    check("read a matrix", parseMatrix("[10 2.13 3;-5 0 4;16.5 1 8]", m));
    checkText("write it back", "[10 2.13 3;-5 0 4;16.5 1 8]", matrixToText(m));
    check("read complex values", parseMatrix("[1+2i 3;-i 4]", m));
    checkText("write them back", "[1+2i 3;-i 4]", matrixToText(m));

    check("reject unequal rows, Example 6", !parseMatrix("[1 -2.5 10;4 5.2]", m));
    check("reject missing ]", !parseMatrix("[1 2;3 4", m));
    check("reject empty matrix", !parseMatrix("[]", m));
    check("reject empty row", !parseMatrix("[1 2;]", m));

    // TODO: add your own cases: text after ], letters, 101 columns
    return 0;
}
