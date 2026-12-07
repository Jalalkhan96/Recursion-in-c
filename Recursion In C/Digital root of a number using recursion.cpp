// Digital Root of a Number using Recursion
// The digital root is the single digit obtained by repeatedly adding
// the digits of a number, e.g. 1729 -> 1+7+2+9 = 19 -> 1+9 = 10 -> 1.
// Recurrence: if n < 10 return n, otherwise digitalRoot(sum of digits).

#include <iostream>
using namespace std;

int sumDigits(int n) {
    if (n == 0) return 0;
    return (n % 10) + sumDigits(n / 10);
}

int digitalRoot(int n) {
    if (n < 0) n = -n;                   // work with the absolute value
    if (n < 10) return n;
    return digitalRoot(sumDigits(n));
}

int main() {
    int tests[] = {1729, 38, 0, 9, 9999, 12345};
    int count = sizeof(tests) / sizeof(tests[0]);
    for (int i = 0; i < count; i++) {
        cout << "Digital root of " << tests[i] << " = "
             << digitalRoot(tests[i]) << endl;
    }
    return 0;
}
