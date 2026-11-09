// Count the digits of a number using recursion.
// 0 has 1 digit; the sign of a negative number is not counted.
#include <iostream>
using namespace std;

int countDigits(long long n) {
    if (n < 0) n = -n;
    if (n < 10) return 1;
    return 1 + countDigits(n / 10);
}

int main() {
    long long n;
    cout << "Enter a number: ";
    cin >> n;
    cout << "Number of digits in " << n << " = " << countDigits(n) << endl;
    return 0;
}
