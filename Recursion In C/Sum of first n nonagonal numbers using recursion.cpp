#include <iostream>
using namespace std;

/* The nth nonagonal number is n * (7n - 5) / 2. */
long long nonagonal(long long n) { return n * (7 * n - 5) / 2; }

long long sumNonagonal(long long n) {
    if (n <= 0) return 0;
    return nonagonal(n) + sumNonagonal(n - 1);
}

int main() {
    cout << sumNonagonal(1) << "\n"; /* 1 */
    cout << sumNonagonal(3) << "\n"; /* 1 + 9 + 24 = 34 */
    cout << sumNonagonal(5) << "\n"; /* 155 */
    cout << sumNonagonal(0) << "\n"; /* 0 */
    return 0;
}
