// InputChecks.cpp - checks the operator and the power typed by the user.
// Owner: Khaled
#include "InputChecks.h"
#include <cstdlib>
using namespace std;

bool isValidOperator(const string& text) {
    // The operator must be exactly one character, so "++" and "" are wrong.
    if (text.size() != 1) {
        return false;
    }
    char op = text[0];
    return op == '+' || op == '-' || op == '*' || op == '/' ||
           op == '^' || op == 'T' || op == 'D' || op == 'I';
}

bool parsePower(const string& text, int& result) {
    // More than 9 digits may not fit in an int.
    if (text.empty() || text.size() > 9) {
        return false;
    }

    // atoi would turn "2.5" into 2, so every character is checked first.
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
