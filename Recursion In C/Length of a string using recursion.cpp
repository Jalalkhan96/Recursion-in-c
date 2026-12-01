// Length of a string using recursion.cpp
// Finds the length of a string using recursion (no strlen, no loop).
// The empty string has length 0; otherwise the length is
// 1 + length of the string without its first character.

#include <iostream>
using namespace std;

int stringLength(const char *str) {
    if (str[0] == '\0') {
        return 0;
    }
    return 1 + stringLength(str + 1);
}

int main() {
    cout << "Length of \"hello\": " << stringLength("hello") << endl;
    cout << "Length of \"hello world\": " << stringLength("hello world") << endl;
    cout << "Length of \"\": " << stringLength("") << endl;
    cout << "Length of \"C++\": " << stringLength("C++") << endl;
    cout << "Length of \"recursion\": " << stringLength("recursion") << endl;
    return 0;
}
