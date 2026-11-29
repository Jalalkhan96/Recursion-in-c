#include <iostream>
using namespace std;

// Counts how many times digit d occurs in n using recursion.
// n == 0 is handled by the caller, so the recursion only sees
// numbers that still have digits left to count.
int countDigit(int n, int d) {
    if (n < 0) {
        n = -n;
    }
    if (n == 0) {
        return 0;
    }
    if (n < 10) {
        return (n == d) ? 1 : 0;
    }
    return ((n % 10 == d) ? 1 : 0) + countDigit(n / 10, d);
}

int main() {
    int num, digit;
    cout << "Enter a number: ";
    cin >> num;
    cout << "Enter the digit to count (0-9): ";
    cin >> digit;

    int result;
    if (num == 0) {
        // The number 0 itself contains the digit 0 once
        result = (digit == 0) ? 1 : 0;
    } else {
        result = countDigit(num, digit);
    }

    cout << "Digit " << digit << " occurs " << result
         << " time(s) in " << num << "." << endl;

    return 0;
}
