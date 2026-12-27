// MatrixIO.cpp - converts text to a matrix and a matrix to text.
// Owner: Omar Alsayed
#include "MatrixIO.h"
#include <string>
#include <vector>
using namespace std;

bool parseMatrix(const string& text, Matrix& result) {
    if (text.size() < 3)
        return false;

    if (text[0] != '[' || text[text.size() - 1] != ']')
        return false;

    string body = text.substr(1, text.size() - 2);
    vector<string> rowStrings;
    size_t start = 0;
    for (size_t i = 0; i <= body.size(); i++) {
        if (i == body.size() || body[i] == ';') {
            string rowStr = body.substr(start, i - start);

            if (rowStr.empty())
                return false;
            if (rowStr[0] == ' ' || rowStr[rowStr.size() - 1] == ' ')
                return false;

            rowStrings.push_back(rowStr);
            if ((int)rowStrings.size() > MAX_SIZE)
                return false;

            start = i + 1;
        }
    }

    int numRows = (int)rowStrings.size();
    int numCols = -1;
    vector<vector<Complex>> values(numRows);

    for (int r = 0; r < numRows; r++) {
        const string& rowStr = rowStrings[r];
        size_t tokenStart = 0;

        for (size_t i = 0; i <= rowStr.size(); i++) {
            if (i == rowStr.size() || rowStr[i] == ' ') {
                string token = rowStr.substr(tokenStart, i - tokenStart);

                if (token.empty())
                    return false;

                Complex val;
                if (!parseComplex(token, val))
                    return false;

                values[r].push_back(val);
                if ((int)values[r].size() > MAX_SIZE)
                    return false;

                tokenStart = i + 1;
            }
        }

        if (numCols == -1) {
            numCols = (int)values[r].size();
        }
        else if ((int)values[r].size() != numCols)
            return false;
    }

    if (!result.setSize(numRows, numCols))
        return false;

    for (int r = 0; r < numRows; r++) {
        for (int c = 0; c < numCols; c++) {
            result.set(r, c, values[r][c]);
        }
    }

    return true;
}

string matrixToText(const Matrix& a) {
    string out = "[";
    int rows = a.getRows();
    int cols = a.getCols();

    for (int r = 0; r < rows; r++) {
        if (r > 0) {
            out += ';';
        }
        for (int c = 0; c < cols; c++) {
            if (c > 0) {
                out += ' ';
            }
            out += complexToText(a.get(r, c));
        }
    }

    out += ']';
    return out;
}
