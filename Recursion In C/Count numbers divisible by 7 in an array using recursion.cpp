#include <iostream>
using namespace std;

int countDivisibleBy7(const int arr[], int n) {
    if (n == 0) return 0;
    int here = (arr[n - 1] % 7 == 0) ? 1 : 0;
    return here + countDivisibleBy7(arr, n - 1);
}

int main() {
    int a[] = {7, 14, 3, 21, 0, -7};
    int b[] = {1, 2, 3};
    int c[] = {70, 77, 8};
    cout << countDivisibleBy7(a, 6) << "\n";  // 5
    cout << countDivisibleBy7(b, 3) << "\n";  // 0
    cout << countDivisibleBy7(c, 3) << "\n";  // 2
    return 0;
}
