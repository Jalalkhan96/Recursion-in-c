// Find the sum of squares of the first n natural numbers using recursion.
// sumSquares(n) = n*n + sumSquares(n-1), sumSquares(0) = 0.
// Examples: n = 3 -> 1 + 4 + 9 = 14, n = 5 -> 55.
#include <iostream>
using namespace std;

int sumOfSquares(int n) {
    if (n <= 0) return 0;
    return n * n + sumOfSquares(n - 1);
}

int main() {
    int tests[] = {0, 1, 3, 5, 10};
    int n = sizeof(tests) / sizeof(tests[0]);

    for (int i = 0; i < n; i++) {
        cout << "Sum of squares of first " << tests[i] << " numbers = "
             << sumOfSquares(tests[i]) << endl;
    }
    return 0;
}
