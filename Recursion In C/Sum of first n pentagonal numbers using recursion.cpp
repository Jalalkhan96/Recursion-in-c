#include <iostream>
using namespace std;

// The n-th pentagonal number is n * (3n - 1) / 2: 1, 5, 12, 22, 35, ...
long long pentagonal(int n) {
    if (n <= 0) return 0;
    return 1LL * n * (3LL * n - 1) / 2;
}

long long sumPentagonal(int n) {
    if (n <= 0) return 0;
    return pentagonal(n) + sumPentagonal(n - 1);
}

int main() {
    cout << sumPentagonal(1) << "\n";  // 1
    cout << sumPentagonal(3) << "\n";  // 1 + 5 + 12 = 18
    cout << sumPentagonal(5) << "\n";  // 1 + 5 + 12 + 22 + 35 = 75
    cout << sumPentagonal(0) << "\n";  // 0
    return 0;
}
