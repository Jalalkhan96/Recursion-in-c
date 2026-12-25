#include <iostream>

bool isPowerOfEight(long long n) {
    if (n == 1) {
        return true;
    }
    if (n < 8 || n % 8 != 0) {
        return false;
    }
    return isPowerOfEight(n / 8);
}

int main() {
    long long values[] = {1, 8, 64, 512, 4096, 16, 0, -64};
    for (long long value : values) {
        std::cout << value << ": " << (isPowerOfEight(value) ? "Yes" : "No") << "\n";
    }
    return 0;
}
