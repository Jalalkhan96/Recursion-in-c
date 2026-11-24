// Check whether a number is a palindrome using recursion.
// The number is reversed with a recursive helper and compared
// with the original, e.g. 121 -> palindrome, 123 -> not a palindrome.
#include <iostream>
using namespace std;

int reverseNumber(int num, int rev)
{
    if (num == 0)
        return rev;
    return reverseNumber(num / 10, rev * 10 + num % 10);
}

bool isPalindromeNumber(int num)
{
    if (num < 0)
        return false;
    return num == reverseNumber(num, 0);
}

int main()
{
    int num;
    cout << "Enter a number: ";
    cin >> num;
    if (isPalindromeNumber(num))
        cout << num << " is a palindrome." << endl;
    else
        cout << num << " is not a palindrome." << endl;
    return 0;
}
