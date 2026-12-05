#include <iostream>
using namespace std;

// Checks whether a number is a power of 2 using recursion.
// 1 is 2^0; any other power of 2 is even and halves to a power of 2.
bool isPowerOfTwo(int n) {
    if (n == 1) return true;
    if (n <= 0 || n % 2 != 0) return false;
    return isPowerOfTwo(n / 2);
}

int main() {
    int n;
    cout << "Enter a number: ";
    if (!(cin >> n)) return 1;
    if (isPowerOfTwo(n))
        cout << n << " is a power of 2." << endl;
    else
        cout << n << " is not a power of 2." << endl;
    return 0;
}
