#include <bits/stdc++.h>
using namespace std;

// The n-th dodecagonal number is 5*n*n - 4*n
// (1, 12, 33, 64, 105, ...). Sum the first n of them
// recursively.
long long sumDodecagonal(long long n) {
    if (n <= 0) return 0;
    long long term = 5 * n * n - 4 * n;
    return term + sumDodecagonal(n - 1);
}

int main() {
    vector<long long> tests = {0, 1, 3, 5};
    for (long long n : tests) {
        cout << "n=" << n << " -> " << sumDodecagonal(n) << "\n";
    }
    return 0;
}
