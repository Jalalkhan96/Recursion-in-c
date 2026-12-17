#include <iostream>
using namespace std;

bool isPowerOf4(long long n) {
    if (n == 1) {
        return true;
    }
    if (n <= 0 || n % 4 != 0) {
        return false;
    }
    return isPowerOf4(n / 4);
}

int main() {
    long long tests[] = {1, 4, 16, 64, 256, 2, 8, 0, -16};
    for (long long n : tests) {
        cout << n << (isPowerOf4(n) ? " is" : " is not")
             << " a power of 4" << endl;
    }
    return 0;
}
