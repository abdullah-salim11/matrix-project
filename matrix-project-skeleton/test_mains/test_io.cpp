// test_io.cpp - written by Omar Alsayed (Person 3)
// Build: g++ test_mains/test_io.cpp src/MatrixIO.cpp src/InputChecks.cpp src/Matrix.cpp src/Complex.cpp -o test_io
#include "check.h"
#include "../src/MatrixIO.h"
#include "../src/InputChecks.h"
using namespace std;

int main() {
    int p = 0;
    check("operator +", isValidOperator("+"));
    check("reject operator x", !isValidOperator("x"));
    check("reject operator ++", !isValidOperator("++"));
    check("power 2", parsePower("2", p) && p == 2);
    check("reject power 2.5", !parsePower("2.5", p));
    check("reject power 0", !parsePower("0", p));
    check("reject power -2", !parsePower("-2", p));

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
