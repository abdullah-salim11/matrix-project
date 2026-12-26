// test_complex.cpp - written by Youssef (Person 1)
// Build: g++ test_mains/test_complex.cpp src/Complex.cpp -o test_complex
#include "check.h"
#include "../src/Complex.h"
using namespace std;

int main() {
    Complex a(1, 2), b(3, -1);
    checkText("add", "4+i", complexToText(a.add(b)));
    checkText("subtract", "-2+3i", complexToText(a.subtract(b)));
    checkText("multiply", "5+5i", complexToText(a.multiply(b)));
    checkText("divide", "0.1+0.7i", complexToText(a.divide(b)));
    check("isZero", Complex(0, 0).isZero() && !a.isZero());

    checkText("round", "0.3421", complexToText(Complex(0.342105f)));
    checkText("no -0", "0", complexToText(Complex(-0.00001f)));

    Complex c;
    check("parse -2.5", parseComplex("-2.5", c));
    checkText("value of -2.5", "-2.5", complexToText(c));
    check("parse 1.5-0.5i", parseComplex("1.5-0.5i", c));
    checkText("value of 1.5-0.5i", "1.5-0.5i", complexToText(c));
    check("reject abc", !parseComplex("abc", c));
    check("reject 1.2.3", !parseComplex("1.2.3", c));
    check("reject empty", !parseComplex("", c));

    // TODO: add your own cases: i, -i, 2i, 1+, +, --5, 1+2i3
        check("parse i", parseComplex("i", c));
    checkText("value of i", "i", complexToText(c));
    check("parse -i", parseComplex("-i", c));
    checkText("value of -i", "-i", complexToText(c));
    check("parse 2i", parseComplex("2i", c));
    checkText("value of 2i", "2i", complexToText(c));
    check("parse 100+150i", parseComplex("100+150i", c));
    checkText("value of 100+150i", "100+150i", complexToText(c));
    checkText("large number", "1234567", complexToText(Complex(1234567.0f)));

    check("reject 1+", !parseComplex("1+", c));
    check("reject +", !parseComplex("+", c));
    check("reject --5", !parseComplex("--5", c));
    check("reject 1+2i3", !parseComplex("1+2i3", c));
    return 0;
}
