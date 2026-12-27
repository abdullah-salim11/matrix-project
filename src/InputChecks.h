// InputChecks.h - checks the operator and the power.
// Owner: Khaled
#ifndef INPUT_CHECKS_H
#define INPUT_CHECKS_H

#include <string>

bool isValidOperator(const std::string& text);

bool parsePower(const std::string& text, int& result);

#endif
