// Sum of first n even numbers using recursion
// The sum of the first n even numbers is 2 + 4 + 6 + ... + 2n.
// Recurrence: sumEven(n) = 2n + sumEven(n - 1), with sumEven(0) = 0.
// (Closed form: the sum equals n * (n + 1).)

#include <iostream>
using namespace std;

int sumEven(int n) {
    if (n <= 0) return 0;
    return 2 * n + sumEven(n - 1);
}

int main() {
    int tests[] = {0, 1, 2, 5, 10};
    int count = sizeof(tests) / sizeof(tests[0]);
    for (int i = 0; i < count; i++) {
        int n = tests[i];
        cout << "Sum of first " << n << " even number"
             << (n == 1 ? "" : "s") << " = " << sumEven(n) << endl;
    }
    return 0;
}
