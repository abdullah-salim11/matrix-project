// Complex.h - one number with a real and an imaginary part.
// Owner: Youssef (Person 1)
#ifndef COMPLEX_H
#define COMPLEX_H

#include <string>

class Complex {
private:
    float real;
    float imag;

public:
    // A real number such as 5 is Complex(5), with imaginary part 0.
    Complex(float realPart = 0, float imagPart = 0);

    float getReal() const;
    float getImag() const;

    // Each one returns a new number. Neither input changes.
    Complex add(const Complex& other) const;
    Complex subtract(const Complex& other) const;
    Complex multiply(const Complex& other) const;
    Complex divide(const Complex& other) const; // caller checks other.isZero() first

    float magnitude() const; // size of the number, used to pick a pivot
    bool isZero() const;     // true when the magnitude is very close to 0
};

// Text to number. Returns false if the text is not a valid number.
// Valid: 5  -2.5  2i  -i  1+2i  1.5-0.5i      Invalid: abc  1.2.3  1+  (empty)
bool parseComplex(const std::string& text, Complex& result);

// Number to text, rounded to 4 decimals without trailing zeros.
std::string complexToText(const Complex& value);

#endif
