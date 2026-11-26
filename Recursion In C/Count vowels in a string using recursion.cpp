// Count the vowels in a string using recursion.
// countVowels(str, i) counts the vowels from position i to the end of the
// string. Examples: "hello" -> 2, "AEIOUaeiou" -> 10, "rhythm" -> 0.
#include <iostream>
#include <string>
using namespace std;

int isVowel(char c) {
    return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' ||
           c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U';
}

int countVowels(const string &str, int i) {
    if (i >= (int)str.length()) return 0;
    return (isVowel(str[i]) ? 1 : 0) + countVowels(str, i + 1);
}

int main() {
    string tests[] = {"hello", "AEIOUaeiou", "rhythm", "", "Programming"};
    int n = sizeof(tests) / sizeof(tests[0]);

    for (int i = 0; i < n; i++) {
        cout << "Vowels in \"" << tests[i] << "\" = "
             << countVowels(tests[i], 0) << endl;
    }
    return 0;
}
