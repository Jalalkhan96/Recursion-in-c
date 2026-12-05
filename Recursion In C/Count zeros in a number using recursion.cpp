#include <iostream>
using namespace std;

// Counts the zeros in a number using recursion.
// The number 0 itself contains one zero; a single non-zero digit has none.
int countZeros(int n) {
    if (n < 0) n = -n;
    if (n == 0) return 1;
    if (n < 10) return 0;
    return (n % 10 == 0 ? 1 : 0) + countZeros(n / 10);
}

int main() {
    int n;
    cout << "Enter a number: ";
    if (!(cin >> n)) return 1;
    cout << "Number of zeros in " << n << " = " << countZeros(n) << endl;
    return 0;
}
