#include <iostream>
using namespace std;

bool isPowerOf10(long long n) {
    if (n == 1) return true;
    if (n <= 0 || n % 10 != 0) return false;
    return isPowerOf10(n / 10);
}

int main() {
    long long tests[] = {1, 10, 100, 1000, 20, 0, -10};
    for (long long n : tests)
        cout << n << ": " << (isPowerOf10(n) ? "Yes" : "No") << "\n";
    return 0;
}
