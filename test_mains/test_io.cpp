// test_io.cpp - written by Omar Alsayed (Person 3)
// Build: g++ test_mains/test_io.cpp src/MatrixIO.cpp src/Matrix.cpp src/Complex.cpp -o test_io
#include "check.h"
#include "../src/MatrixIO.h"
using namespace std;

static string makeRow(int cols) {
    string s = "[";
    for (int i = 0; i < cols; i++) {
        if (i > 0) s += ' ';
        s += '1';
    }
    s += ']';
    return s;
}

static string makeCol(int rows) {
    string s = "[";
    for (int i = 0; i < rows; i++) {
        if (i > 0) s += ';';
        s += '1';
    }
    s += ']';
    return s;
}

int main() {
    Matrix m;

    // Valid matrices
    check("read a matrix", parseMatrix("[10 2.13 3;-5 0 4;16.5 1 8]", m));
    check("matrix dimensions 3x3", m.getRows() == 3 && m.getCols() == 3);
    checkText("write it back", "[10 2.13 3;-5 0 4;16.5 1 8]", matrixToText(m));

    check("read complex values", parseMatrix("[1+2i 3;-i 4]", m));
    check("complex matrix dimensions 2x2", m.getRows() == 2 && m.getCols() == 2);
    checkText("write them back", "[1+2i 3;-i 4]", matrixToText(m));

    check("read 1x1 matrix", parseMatrix("[42]", m));
    checkText("write 1x1 matrix", "[42]", matrixToText(m));

    check("read pure imaginary and decimals", parseMatrix("[i -2.5i 0;1.5-0.5i -3+4i 2]", m));
    checkText("write pure imaginary and decimals", "[i -2.5i 0;1.5-0.5i -3+4i 2]", matrixToText(m));

    // Bad inputs: brackets, structure, spacing
    check("reject unequal rows, Example 6", !parseMatrix("[1 -2.5 10;4 5.2]", m));
    check("reject missing [", !parseMatrix("1 2;3 4]", m));
    check("reject missing ]", !parseMatrix("[1 2;3 4", m));
    check("reject empty string", !parseMatrix("", m));
    check("reject empty matrix", !parseMatrix("[]", m));
    check("reject trailing empty row", !parseMatrix("[1 2;]", m));
    check("reject leading empty row", !parseMatrix("[;1]", m));
    check("reject middle empty row", !parseMatrix("[1;;2]", m));
    check("reject text before [", !parseMatrix("x[1 2]", m));
    check("reject text after ]", !parseMatrix("[1 2]extra", m));
    check("reject nested brackets", !parseMatrix("[[1 2]]", m));
    check("reject double space", !parseMatrix("[1  2;3 4]", m));
    check("reject space after [", !parseMatrix("[ 1 2;3 4]", m));
    check("reject space before ]", !parseMatrix("[1 2;3 4 ]", m));
    check("reject space after ;", !parseMatrix("[1 2; 3 4]", m));
    check("reject space before ;", !parseMatrix("[1 2 ;3 4]", m));
    check("reject tab separator", !parseMatrix("[1\t2;3 4]", m));

    // Bad inputs: invalid numbers
    check("reject letters", !parseMatrix("[1 abc;3 4]", m));
    check("reject double decimal point", !parseMatrix("[1.2.3 4]", m));
    check("reject incomplete complex", !parseMatrix("[1+ 2]", m));

    // Size limits (MAX_SIZE = 100)
    check("accept 100 columns", parseMatrix(makeRow(100), m));
    check("100 columns size check", m.getRows() == 1 && m.getCols() == 100);
    check("reject 101 columns", !parseMatrix(makeRow(101), m));
    check("accept 100 rows", parseMatrix(makeCol(100), m));
    check("100 rows size check", m.getRows() == 100 && m.getCols() == 1);
    check("reject 101 rows", !parseMatrix(makeCol(101), m));

    return 0;
}
