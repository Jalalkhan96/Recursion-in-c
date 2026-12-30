#include <bits/stdc++.h>
using namespace std;

// The n-th decagonal number is n * (4n - 3):
// 1, 10, 27, 52, 85, ...
long long decagonal(long long n) {
    return n * (4 * n - 3);
}

// Sum of the first n decagonal numbers, recursively.
long long sumDecagonal(long long n) {
    if (n <= 0) return 0;
    return decagonal(n) + sumDecagonal(n - 1);
}

int main() {
    for (long long n : {0LL, 1LL, 3LL, 5LL}) {
        cout << "Sum of first " << n << " decagonal numbers: "
             << sumDecagonal(n) << "\n";
    }
    return 0;
}
