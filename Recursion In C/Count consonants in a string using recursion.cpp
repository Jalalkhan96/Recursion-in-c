// Count consonants in a string using recursion.cpp
// Counts the consonants (letters that are not vowels) in a string using
// recursion. Spaces, digits and punctuation are not counted.

#include <iostream>
using namespace std;

int isVowel(char ch) {
    return ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u'
        || ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U';
}

int isLetter(char ch) {
    return (ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z');
}

int countConsonants(const char *str) {
    if (str[0] == '\0') {
        return 0;
    }
    int rest = countConsonants(str + 1);
    if (isLetter(str[0]) && !isVowel(str[0])) {
        return 1 + rest;
    }
    return rest;
}

int main() {
    cout << "Consonants in \"Hello World\": " << countConsonants("Hello World") << endl;
    cout << "Consonants in \"AEIOUaeiou\": " << countConsonants("AEIOUaeiou") << endl;
    cout << "Consonants in \"rhythm\": " << countConsonants("rhythm") << endl;
    cout << "Consonants in \"Programming\": " << countConsonants("Programming") << endl;
    cout << "Consonants in \"\": " << countConsonants("") << endl;
    return 0;
}
