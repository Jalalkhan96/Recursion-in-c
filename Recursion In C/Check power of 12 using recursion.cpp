#include <iostream>
using namespace std;

bool isPowerOf12(long long n) {
    if (n == 1) return true;
    if (n <= 0 || n % 12 != 0) return false;
    return isPowerOf12(n / 12);
}

int main() {
    long long tests[] = {1, 12, 144, 1728, 24, 0, -12};
    for (long long n : tests)
        cout << n << ": " << (isPowerOf12(n) ? "Yes" : "No") << "\n";
    return 0;
}
