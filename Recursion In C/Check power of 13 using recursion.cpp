#include <bits/stdc++.h>
using namespace std;

// Check whether n is a power of 13 (1, 13, 169, 2197, ...)
// by repeatedly dividing by 13.
bool isPowerOf13(long long n) {
    if (n == 1) return true;
    if (n < 13 || n % 13 != 0) return false;
    return isPowerOf13(n / 13);
}

int main() {
    vector<long long> tests = {1, 13, 169, 2197, 26, 0, -13};
    for (long long n : tests) {
        cout << n << (isPowerOf13(n) ? " is" : " is not")
             << " a power of 13\n";
    }
    return 0;
}
