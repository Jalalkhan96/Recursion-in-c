#include <iostream>
using namespace std;

int countDivisibleBy19(const int *a, int n) {
    if (n == 0) return 0;
    return (a[n - 1] % 19 == 0 ? 1 : 0) + countDivisibleBy19(a, n - 1);
}

int main() {
    int a[] = {19, 38, 20, 57, 0, -19};
    int b[] = {1, 2, 3};
    int c[] = {190, 191};
    cout << countDivisibleBy19(a, 6) << "\n"; /* 5 */
    cout << countDivisibleBy19(b, 3) << "\n"; /* 0 */
    cout << countDivisibleBy19(c, 2) << "\n"; /* 1 */
    return 0;
}
