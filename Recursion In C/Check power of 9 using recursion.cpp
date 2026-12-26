#include <iostream>

bool isPowerOfNine(long long n) {
    if (n == 1) {
        return true;
    }
    if (n < 9 || n % 9 != 0) {
        return false;
    }
    return isPowerOfNine(n / 9);
}

int main() {
    long long values[] = {1, 9, 81, 729, 6561, 18, 0, -81};
    for (long long value : values) {
        std::cout << value << ": " << (isPowerOfNine(value) ? "Yes" : "No") << "\n";
    }
    return 0;
}
