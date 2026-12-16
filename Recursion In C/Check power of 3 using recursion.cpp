// Check whether a number is a power of 3 using recursion.
#include <iostream>

bool isPowerOf3(long long n) {
    if (n <= 0) return false;
    if (n == 1) return true;
    if (n % 3 != 0) return false;
    return isPowerOf3(n / 3);
}

int main() {
    long long values[] = {1, 3, 9, 27, 81, 10, 0, -9};
    for (long long v : values)
        std::cout << v << (isPowerOf3(v) ? " is" : " is not")
                  << " a power of 3\n";
    return 0;
}
