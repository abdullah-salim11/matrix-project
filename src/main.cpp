// main.cpp - reads the input, calls the right function, prints the result.
// Owner: Abdullah 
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

void printError() {
    cout << "ERROR" << endl;
}

int main() {
    Matrix a, b, result;
    string line;
    getline(cin, line);
    if (!parseMatrix(line, a)) { 
        printError();
        return 0;
    }    

    string op;
    getline(cin, op);
    if (!isValidOperator(op)) {
        printError();
        return 0;
    }
    if(op == "+" || op == "-" || op == "*" || op == "/") {
        getline(cin, line);
        if (!parseMatrix(line, b)) { 
            printError();
            return 0;
        } 
        switch(op[0]) {
            case '+':
                if (!add(a, b, result)) {
                    printError();
                    return 0;
                }
                cout << matrixToText(result) << endl;
                break;
            case '-':
                if (!subtract(a, b, result)) {
                    printError();
                    return 0;
                }
                cout << matrixToText(result) << endl;
                break;
            case '*':
                if (!multiply(a, b, result)) {
                    printError();
                    return 0;
                }
                cout << matrixToText(result) << endl;   
                break;
            case '/':
                if (!divide(a, b, result)) {
                    printError();
                    return 0;
                }
                cout << matrixToText(result) << endl;
                break;
        }
    }

    else if(op == "^") {
        int exponent;
        getline(cin, line);
        if (!parsePower(line, exponent)) {
            printError();
            return 0;
        }
        if (!power(a, exponent, result)) {
            printError();
            return 0;
        }
        cout << matrixToText(result) << endl;
    }
    
    else if(op == "T") {
        transpose(a, result);
        cout << matrixToText(result) << endl;
    }
    else if(op == "D") {
        Complex det;
        if (!determinant(a, det)) {
            printError();
            return 0;
        }
        cout << complexToText(det) << endl;
    }
    else if(op == "I") {
        if (!inverse(a, result)) {
            printError();
            return 0;
        }
        cout << matrixToText(result) << endl;
    }    
    return 0;
}