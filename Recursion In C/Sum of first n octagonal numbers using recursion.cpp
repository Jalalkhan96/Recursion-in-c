#include <iostream>

// The nth octagonal number is n * (3n - 2): 1, 8, 21, 40, 65, ...
long long sumOctagonal(int n) {
    if (n <= 0) {
        return 0;
    }
    long long term = (long long)n * (3LL * n - 2);
    return term + sumOctagonal(n - 1);
}

int main() {
    std::cout << sumOctagonal(1) << "\n"; // 1
    std::cout << sumOctagonal(3) << "\n"; // 1 + 8 + 21 = 30
    std::cout << sumOctagonal(5) << "\n"; // 1 + 8 + 21 + 40 + 65 = 135
    std::cout << sumOctagonal(0) << "\n"; // 0
    return 0;
}
