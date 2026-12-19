#include <iostream>
using namespace std;

bool isPowerOf5(long long n) {
    if (n <= 0) return false;
    if (n == 1) return true;
    if (n % 5 != 0) return false;
    return isPowerOf5(n / 5);
}

int main() {
    long long tests[] = {1, 5, 25, 125, 625, 10, 0, -25};
    for (long long n : tests) {
        cout << n << ": " << (isPowerOf5(n) ? "Yes" : "No") << "\n";
    }
    return 0;
}
