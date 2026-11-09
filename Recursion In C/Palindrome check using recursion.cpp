// Check whether a string is a palindrome using recursion.
// Comparison is case-insensitive, so "Racecar" counts as a palindrome.
#include <iostream>
#include <string>
#include <cctype>
using namespace std;

bool isPalindrome(const string &s, int left, int right) {
    if (left >= right) return true;
    if (tolower((unsigned char)s[left]) != tolower((unsigned char)s[right])) return false;
    return isPalindrome(s, left + 1, right - 1);
}

int main() {
    string s;
    cout << "Enter a string: ";
    cin >> s;
    if (isPalindrome(s, 0, (int)s.length() - 1))
        cout << "\"" << s << "\" is a palindrome." << endl;
    else
        cout << "\"" << s << "\" is not a palindrome." << endl;
    return 0;
}
