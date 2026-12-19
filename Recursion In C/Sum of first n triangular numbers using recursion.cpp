#include <iostream>
using namespace std;

long long triangular(int n) {
    if (n <= 0) return 0;
    return n + triangular(n - 1);
}

long long sumTriangular(int n) {
    if (n <= 0) return 0;
    return triangular(n) + sumTriangular(n - 1);
}

int main() {
    cout << sumTriangular(1) << "\n";  // 1
    cout << sumTriangular(3) << "\n";  // 1 + 3 + 6 = 10
    cout << sumTriangular(5) << "\n";  // 1 + 3 + 6 + 10 + 15 = 35
    cout << sumTriangular(0) << "\n";  // 0
    return 0;
}
