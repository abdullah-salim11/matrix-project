// Complex.cpp - Owner: Youssef (Person 1)
// Guide: docs/members/1_Youssef.md
#include "Complex.h"
using namespace std;

Complex::Complex(float realPart, float imagPart) {
    // TODO 1: store both parts
    real = 0;
    imag = 0;
}

float Complex::getReal() const {
    // TODO 1
    return 0;
}

float Complex::getImag() const {
    // TODO 1
    return 0;
}

Complex Complex::add(const Complex& other) const {
    // TODO 2: (a+bi) + (c+di) = (a+c) + (b+d)i
    return Complex();
}

Complex Complex::subtract(const Complex& other) const {
    // TODO 2: (a+bi) - (c+di) = (a-c) + (b-d)i
    return Complex();
}

Complex Complex::multiply(const Complex& other) const {
    // TODO 2: (a+bi)(c+di) = (ac-bd) + (ad+bc)i
    return Complex();
}

Complex Complex::divide(const Complex& other) const {
    // TODO 2: bottom = c*c + d*d
    //         real = (ac+bd) / bottom, imaginary = (bc-ad) / bottom
    return Complex();
}

float Complex::magnitude() const {
    // TODO 3: square root of (real*real + imag*imag)
    return 0;
}

bool Complex::isZero() const {
    // TODO 3: compare the magnitude with a tiny limit such as 0.000001, not with ==
    return false;
}

bool parseComplex(const string& text, Complex& result) {
    // TODO 5:
    // 1. Empty text is invalid.
    // 2. No 'i' at the end: the whole text must be one valid real number.
    // 3. 'i' at the end: remove it, then find the last + or - that is not
    //    the first character. It separates the real and imaginary parts.
    // 4. An imaginary part of "", "+" or "-" means 1, 1 or -1.
    // 5. Check every character BEFORE using atof.
    return false;
}

string complexToText(const Complex& value) {
    // TODO 4:
    // 1. Round both parts to 4 decimals and remove trailing zeros.
    // 2. Turn -0 into 0.
    // 3. Imaginary part 0: print only the real part.
    // 4. Real part 0: print only the imaginary part.
    // 5. Otherwise print both, with + only when the imaginary part is positive.
    return "";
}
