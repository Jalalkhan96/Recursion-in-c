// Sum of First n Odd Numbers using Recursion
// The sum of the first n odd numbers is 1 + 3 + 5 + ... + (2n - 1).
// Recurrence: sumOdd(n) = (2n - 1) + sumOdd(n - 1), with sumOdd(0) = 0.

#include <iostream>
using namespace std;

int sumOdd(int n) {
    if (n <= 0) return 0;
    return (2 * n - 1) + sumOdd(n - 1);
}

int main() {
    int tests[] = {1, 2, 3, 5, 10};
    int count = sizeof(tests) / sizeof(tests[0]);
    for (int i = 0; i < count; i++) {
        int n = tests[i];
        cout << "Sum of first " << n << " odd number"
             << (n == 1 ? "" : "s") << " = " << sumOdd(n) << endl;
    }
    return 0;
}
