// Convert a binary number to decimal using recursion.
// binaryToDecimal(n) = (n % 10) + 2 * binaryToDecimal(n / 10),
// binaryToDecimal(0) = 0. Examples: 101 -> 5, 1111 -> 15, 1000 -> 8.
#include <iostream>
using namespace std;

int binaryToDecimal(long long n) {
    if (n == 0) return 0;
    return (n % 10) + 2 * binaryToDecimal(n / 10);
}

int main() {
    long long tests[] = {0, 1, 10, 101, 1000, 1111};
    int n = sizeof(tests) / sizeof(tests[0]);

    for (int i = 0; i < n; i++) {
        cout << "Binary " << tests[i] << " = " << binaryToDecimal(tests[i])
             << " in decimal" << endl;
    }
    return 0;
}
