#include <bits/stdc++.h>
using namespace std;

// The n-th hendecagonal number is n * (9n - 7) / 2:
// 1, 11, 30, 58, 95, ...
long long hendecagonal(long long n) {
    return n * (9 * n - 7) / 2;
}

// Sum of the first n hendecagonal numbers, recursively.
long long sumHendecagonal(long long n) {
    if (n <= 0) return 0;
    return hendecagonal(n) + sumHendecagonal(n - 1);
}

int main() {
    for (long long n : {0LL, 1LL, 3LL, 5LL}) {
        cout << "Sum of first " << n << " hendecagonal numbers: "
             << sumHendecagonal(n) << "\n";
    }
    return 0;
}
