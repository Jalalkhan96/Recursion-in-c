#include <iostream>

bool isPowerOfSeven(long long n) {
    if (n == 1) {
        return true;
    }
    if (n < 7 || n % 7 != 0) {
        return false;
    }
    return isPowerOfSeven(n / 7);
}

int main() {
    long long values[] = {1, 7, 49, 343, 2401, 14, 0, -49};
    for (long long value : values) {
        std::cout << value << ": " << (isPowerOfSeven(value) ? "Yes" : "No") << "\n";
    }
    return 0;
}
