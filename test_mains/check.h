// check.h - prints PASS or FAIL for each test.
// Shared by all test mains
#ifndef CHECK_H
#define CHECK_H

#include <iostream>
#include <string>

inline void check(const std::string& name, bool passed) {
    std::cout << (passed ? "PASS  " : "FAIL  ") << name << std::endl;
}

inline void checkText(const std::string& name, const std::string& expected,
                      const std::string& actual) {
    check(name, expected == actual);
    std::cout << "      expected: " << expected << std::endl;
    std::cout << "      actual:   " << actual << std::endl;
}

#endif
