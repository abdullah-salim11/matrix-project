// InputChecks.h - checks the operator and the power typed by the user.
// Owner: Omar Alsayed (Person 3)
#ifndef INPUT_CHECKS_H
#define INPUT_CHECKS_H

#include <string>

// True only for exactly one of: + - * / ^ T D I
bool isValidOperator(const std::string& text);

// Text to a positive whole number. Returns false for 0, -2, 2.5, abc or empty.
bool parsePower(const std::string& text, int& result);

#endif
