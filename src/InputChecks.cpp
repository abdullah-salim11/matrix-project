// InputChecks.cpp - checks the operator and the power.
// Owner: Khaled
#include "InputChecks.h"
#include <cstdlib>
using namespace std;

bool isValidOperator(const string& text) {
    if (text.size() != 1) {
        return false;
    }
    char op = text[0];
    return op == '+' || op == '-' || op == '*' || op == '/' ||
           op == '^' || op == 'T' || op == 'D' || op == 'I';
}

bool parsePower(const string& text, int& result) {
    if (text.empty() || text.size() > 9) {
        return false;
    }

    for (int i = 0; i < (int)text.size(); i++) {
        if (text[i] < '0' || text[i] > '9') {
            return false;
        }
    }

    int value = atoi(text.c_str());
    if (value < 1) {
        return false;
    }
    result = value;
    return true;
}
