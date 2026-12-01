// Count words in a string using recursion.cpp
// Counts the words in a string using recursion. Words are separated by
// spaces; leading, trailing and repeated spaces do not create extra words.

#include <iostream>
using namespace std;

// Counts words in str starting at index i.
// inWord is 1 when the previous character was part of a word.
int countWordsRec(const char *str, int i, int inWord) {
    if (str[i] == '\0') {
        return 0;
    }
    if (str[i] == ' ' || str[i] == '\t' || str[i] == '\n') {
        return countWordsRec(str, i + 1, 0);
    }
    if (inWord) {
        return countWordsRec(str, i + 1, 1);
    }
    return 1 + countWordsRec(str, i + 1, 1);
}

int countWords(const char *str) {
    return countWordsRec(str, 0, 0);
}

int main() {
    cout << "Words in \"hello world from C\": " << countWords("hello world from C") << endl;
    cout << "Words in \"  hello   world  \": " << countWords("  hello   world  ") << endl;
    cout << "Words in \"\": " << countWords("") << endl;
    cout << "Words in \"one\": " << countWords("one") << endl;
    cout << "Words in \"   \": " << countWords("   ") << endl;
    return 0;
}
