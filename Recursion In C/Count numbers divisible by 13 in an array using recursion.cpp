#include <iostream>

int countDivisibleBy13(int arr[], int n) {
    if (n == 0) {
        return 0;
    }
    int here = (arr[n - 1] % 13 == 0) ? 1 : 0;
    return here + countDivisibleBy13(arr, n - 1);
}

int main() {
    int a[] = {13, 26, 5, 39, 52, 7, 65};
    int b[] = {1, 2, 3, 4};
    int c[] = {0, -13, 14};
    std::cout << countDivisibleBy13(a, 7) << "\n";
    std::cout << countDivisibleBy13(b, 4) << "\n";
    std::cout << countDivisibleBy13(c, 3) << "\n";
    return 0;
}
