#include <iostream>
using namespace std;

bool isPowerOf6(long long n) {
    if (n <= 0) return false;
    if (n == 1) return true;
    if (n % 6 != 0) return false;
    return isPowerOf6(n / 6);
}

int main() {
    long long tests[] = {1, 6, 36, 216, 1296, 12, 0, -36};
    for (long long n : tests) {
        cout << n << ": " << (isPowerOf6(n) ? "Yes" : "No") << "\n";
    }
    return 0;
}
