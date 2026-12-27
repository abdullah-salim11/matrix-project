// Complex.h - the Complex class: one number with a real and an imaginary part.
// Owner: Youssef
#ifndef COMPLEX_H
#define COMPLEX_H

#include <string>

class Complex {
private:
    float real;
    float imag;

public:
    Complex(float realPart = 0, float imagPart = 0);

    float getReal() const;
    float getImag() const;

    Complex add(const Complex& other) const;
    Complex subtract(const Complex& other) const;
    Complex multiply(const Complex& other) const;
    Complex divide(const Complex& other) const;

    float magnitude() const;
    bool isZero() const;
};

bool parseComplex(const std::string& text, Complex& result);

std::string complexToText(const Complex& value);

#endif
