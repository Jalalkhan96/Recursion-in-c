#include <iostream>

int countDivisibleBy17(int arr[], int n) {
    if (n == 0) {
        return 0;
    }
    int here = (arr[n - 1] % 17 == 0) ? 1 : 0;
    return here + countDivisibleBy17(arr, n - 1);
}

int main() {
    int a[] = {17, 34, 5, 51, 68, 7, 85};
    int b[] = {1, 2, 3, 4};
    int c[] = {0, -17, 18};
    std::cout << countDivisibleBy17(a, 7) << "\n";
    std::cout << countDivisibleBy17(b, 4) << "\n";
    std::cout << countDivisibleBy17(c, 3) << "\n";
    return 0;
}
