// Count uppercase letters in a string using recursion
// Counts how many characters of a string are uppercase letters (A-Z).
// Recurrence: countUpper(s, i) = isUpper(s[i]) + countUpper(s, i + 1),
// with countUpper(s, length) = 0.

#include <iostream>
#include <string>
using namespace std;

int countUpper(const string &s, int index) {
    if (index >= (int) s.length()) return 0;
    int here = (s[index] >= 'A' && s[index] <= 'Z') ? 1 : 0;
    return here + countUpper(s, index + 1);
}

int countUpper(const string &s) {
    return countUpper(s, 0);
}

int main() {
    string tests[] = {"Hello World", "ABCdef", "hello", "JAVA", ""};
    int count = sizeof(tests) / sizeof(tests[0]);
    for (int i = 0; i < count; i++) {
        cout << "\"" << tests[i] << "\" has "
             << countUpper(tests[i]) << " uppercase letter"
             << (countUpper(tests[i]) == 1 ? "" : "s") << endl;
    }
    return 0;
}
