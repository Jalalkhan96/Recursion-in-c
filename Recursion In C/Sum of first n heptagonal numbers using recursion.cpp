#include <iostream>

// The nth heptagonal number is n * (5n - 3) / 2.
long long heptagonal(long long n) {
    return n * (5 * n - 3) / 2;
}

long long sumHeptagonal(long long n) {
    if (n <= 0) {
        return 0;
    }
    return heptagonal(n) + sumHeptagonal(n - 1);
}

int main() {
    std::cout << sumHeptagonal(1) << "\n";
    std::cout << sumHeptagonal(3) << "\n";
    std::cout << sumHeptagonal(5) << "\n";
    std::cout << sumHeptagonal(0) << "\n";
    return 0;
}
