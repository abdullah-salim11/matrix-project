// Complex.cpp - complex number arithmetic, reading and printing.
// Owner: Youssef
#include "Complex.h"
#include <cmath>
#include <cstdlib>
#include <sstream>
#include <iomanip>
using namespace std;

Complex::Complex(float realPart, float imagPart) {
    real = realPart;
    imag = imagPart;
}

float Complex::getReal() const {
    return real;
}

float Complex::getImag() const {
    return imag;
}

Complex Complex::add(const Complex& other) const {
    return Complex(real + other.real, imag + other.imag);
}

Complex Complex::subtract(const Complex& other) const {
    return Complex(real - other.real, imag - other.imag);
}

Complex Complex::multiply(const Complex& other) const {
    float newReal = real * other.real - imag * other.imag;
    float newImag = real * other.imag + imag * other.real;
    return Complex(newReal, newImag);
}

Complex Complex::divide(const Complex& other) const {
    float bottom = other.real * other.real + other.imag * other.imag;
    float newReal = (real * other.real + imag * other.imag) / bottom;
    float newImag = (imag * other.real - real * other.imag) / bottom;
    return Complex(newReal, newImag);
}

float Complex::magnitude() const {
    return sqrt(real*real + imag*imag);
}

bool Complex::isZero() const {
    return magnitude() < 0.000001f;
}

static bool isValidReal(const string& s) {
    if (s.empty()) return false;
    int start = 0;
    if (s[0] == '+' || s[0] == '-')
    {
        start = 1;
    }

    int dots = 0;
    bool hasDigit = false;
    for (int i = start; i < (int)s.size(); i++)
    {
        if (s[i] >= '0' && s[i] <= '9')
        {
            hasDigit = true;
        } else if (s[i] == '.') {
            dots++;
            if (dots > 1) return false;
        } else {
            return false;
        }
    }
    return hasDigit;
}

bool parseComplex(const string& text, Complex& result) {
    if (text.empty()) return false;
    if (text.back() != 'i')
    {
        if (!isValidReal(text)) {
            return false;
        }
        result = Complex((float)atof(text.c_str()), 0);
        return true;
    }
    string body = text.substr(0, text.size() - 1);
    int split = -1;
    for (int i = (int)body.size() - 1; i >= 1; i--) {
        if (body[i] == '+' || body[i] == '-') {
            split = i;
            break;
        }
    }

    string realText = "";
    string imagText = "";
    if (split == -1) {
        imagText = body;
    } else {
        realText = body.substr(0, split);
        imagText = body.substr(split);
    }

    float realVal = 0;
    if (!realText.empty()) {
        if (!isValidReal(realText)) {
            return false;
        }
        realVal = (float)atof(realText.c_str());
    }

    float imagVal = 0;
    if (imagText == "" || imagText == "+") {
        imagVal = 1;
    } else if (imagText == "-") {
        imagVal = -1;
    } else {
        if (!isValidReal(imagText)) {
            return false;
        }
        imagVal = (float)atof(imagText.c_str());
    }

    result = Complex(realVal, imagVal);
    return true;
}

static string formatNumber(float x) {
    ostringstream out;
    out << fixed << setprecision(4) << x;
    string s = out.str();
    while (!s.empty() && s.back() == '0')
    {
        s.pop_back();
    }
    if (!s.empty() && s.back() == '.')
    {
        s.pop_back();
    }
    if (s == "-0")
    {
        s = "0";
    }
    return s;
}

string complexToText(const Complex& value) {
    string r = formatNumber(value.getReal());
    string im = formatNumber(value.getImag());
    if (im == "0")
    {
        return r;
    }
    if (r == "0")
    {
        if (im == "1") return "i";
        if (im == "-1") return "-i";
        return im + "i";
    }
    if (im == "1") return r + "+" + "i";
    if (im == "-1") return r + "-" + "i";
    if (im[0] == '-') return r + im + "i";
    return r + "+" + im + "i";
}
