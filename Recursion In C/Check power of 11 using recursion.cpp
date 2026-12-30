#include <bits/stdc++.h>
using namespace std;

// A number is a power of 11 if repeatedly dividing it by 11
// (whenever it divides evenly) eventually reaches 1.
bool isPowerOf11(long long n) {
    if (n == 1) return true;
    if (n <= 0 || n % 11 != 0) return false;
    return isPowerOf11(n / 11);
}

int main() {
    vector<long long> tests = {1, 11, 121, 1331, 14641, 22, 0, -11};
    for (long long n : tests) {
        cout << n << (isPowerOf11(n) ? " is" : " is not")
             << " a power of 11\n";
    }
    return 0;
}
