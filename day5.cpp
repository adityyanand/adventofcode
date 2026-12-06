#include <iostream>
#include <vector>
#include <string>
#include <unordered_set>
#include <cstdio> // for oct formatting

enum class OpType { APPEND, MUL, DIV, REPLACE, OCT, BKSP };

struct Button {
    OpType type;
    long long arg1 = 0;
    std::string s1, s2; // Used for string replacement and append
};