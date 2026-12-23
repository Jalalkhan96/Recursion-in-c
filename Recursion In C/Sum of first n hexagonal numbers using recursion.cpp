#include <iostream>

// The nth hexagonal number is n * (2n - 1): 1, 6, 15, 28, 45, ...
long long sumOfFirstNHexagonalNumbers(int n) {
    if (n <= 0) {
        return 0;
    }
    long long hexagonal = static_cast<long long>(n) * (2LL * n - 1);
    return hexagonal + sumOfFirstNHexagonalNumbers(n - 1);
}

int main() {
    std::cout << "n=1: " << sumOfFirstNHexagonalNumbers(1) << "\n";
    std::cout << "n=3: " << sumOfFirstNHexagonalNumbers(3) << "\n";
    std::cout << "n=5: " << sumOfFirstNHexagonalNumbers(5) << "\n";
    std::cout << "n=0: " << sumOfFirstNHexagonalNumbers(0) << "\n";
    return 0;
}
