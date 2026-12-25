// main.cpp - reads the input, calls the right function, prints the result.
// Owner: Abdullah (Person 2)
// This is the only file in src/ that prints.
#include <iostream>
#include <string>
#include "Complex.h"
#include "Matrix.h"
#include "MatrixIO.h"
#include "InputChecks.h"
#include "Multiply.h"
#include "Determinant.h"
#include "Inverse.h"
using namespace std;

// Prints ERROR. main returns right after calling it.
void printError() {
    cout << "ERROR" << endl;
}

int main() {
    // TODO 5 (after the other parts are uploaded):
    // 1. Read the first line with getline and turn it into a matrix.
    //    If it fails, print ERROR and stop before reading anything else.
    // 2. Read the operator line and check it.
    // 3. + - * /  read a second matrix, then call the matching function.
    //    ^        read the power, then call power.
    //    T D I    read nothing more, then call the matching function.
    // 4. If the function returns false, print ERROR and stop.
    // 5. Print the result: a matrix, or a single number for D.
    return 0;
}
