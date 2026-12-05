#include <iostream>
using namespace std;

// Finds the smallest digit of a number using recursion.
int smallestDigit(int n) {
    if (n < 0) n = -n;
    if (n < 10) return n;
    int rest = smallestDigit(n / 10);
    return (n % 10 < rest) ? n % 10 : rest;
}

int main() {
    int n;
    cout << "Enter a number: ";
    if (!(cin >> n)) return 1;
    cout << "Smallest digit in " << n << " = " << smallestDigit(n) << endl;
    return 0;
}
