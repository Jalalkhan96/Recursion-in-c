// Count odd numbers in an array using recursion.
#include <iostream>

int countOdd(const int a[], int n) {
    if (n <= 0) return 0;
    return (a[n - 1] % 2 != 0 ? 1 : 0) + countOdd(a, n - 1);
}

int main() {
    int a[] = {1, 2, 3, 4, 5, 7};
    int b[] = {2, 4, 6, 8};
    int c[] = {-3, -2, 9};
    std::cout << "{1, 2, 3, 4, 5, 7} -> " << countOdd(a, 6) << " odd\n";
    std::cout << "{2, 4, 6, 8} -> " << countOdd(b, 4) << " odd\n";
    std::cout << "{-3, -2, 9} -> " << countOdd(c, 3) << " odd\n";
    return 0;
}
