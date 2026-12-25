// test_checks.cpp - written by Khaled (Person 6)
// Build: g++ test_mains/test_checks.cpp src/InputChecks.cpp -o test_checks
#include "check.h"
#include "../src/InputChecks.h"
using namespace std;

int main() {
    check("operator +", isValidOperator("+"));
    check("operator D", isValidOperator("D"));
    check("reject operator x", !isValidOperator("x"));
    check("reject operator ++", !isValidOperator("++"));
    check("reject small d", !isValidOperator("d"));

    int p = 0;
    check("power 2", parsePower("2", p) && p == 2);
    check("power 10", parsePower("10", p) && p == 10);
    check("reject power 2.5", !parsePower("2.5", p));
    check("reject power 0", !parsePower("0", p));
    check("reject power -2", !parsePower("-2", p));

    // TODO: add your own cases: every other operator, empty text, abc, +2
    return 0;
}
