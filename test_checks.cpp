// test_checks.cpp - tests isValidOperator and parsePower
// Owner: Khaled
// Build: g++ test_mains/test_checks.cpp src/InputChecks.cpp -o test_checks
#include "check.h"
#include "../src/InputChecks.h"
using namespace std;

int main() {
    // All 8 operators must be accepted
    string operators = "+-*/^TDI";
    for (int i = 0; i < (int)operators.size(); i++) {
        string op(1, operators[i]);
        check("accept operator " + op, isValidOperator(op));
    }

    check("reject operator x", !isValidOperator("x"));
    check("reject operator ++", !isValidOperator("++"));
    check("reject small d", !isValidOperator("d"));
    check("reject operator with a space", !isValidOperator("+ "));
    check("reject empty operator", !isValidOperator(""));

    int p = 0;
    check("power 1", parsePower("1", p) && p == 1);
    check("power 2", parsePower("2", p) && p == 2);
    check("power 10", parsePower("10", p) && p == 10);
    check("reject power 2.5", !parsePower("2.5", p));
    check("reject power 0", !parsePower("0", p));
    check("reject power -2", !parsePower("-2", p));
    check("reject power +2", !parsePower("+2", p));
    check("reject power abc", !parsePower("abc", p));
    check("reject power 2abc", !parsePower("2abc", p));
    check("reject empty power", !parsePower("", p));
    check("reject a power that is too big", !parsePower("99999999999", p));
    return 0;
}
