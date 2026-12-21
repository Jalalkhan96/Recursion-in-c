#include <iostream>
using namespace std;

int countDivisibleBy9(const int arr[], int n) {
    if (n == 0) return 0;
    int here = (arr[n - 1] % 9 == 0) ? 1 : 0;
    return here + countDivisibleBy9(arr, n - 1);
}

int main() {
    int a[] = {9, 18, 5, 27, 0, -9};
    int b[] = {1, 2, 3};
    int c[] = {90, 99, 10};
    cout << countDivisibleBy9(a, 6) << "\n";  // 5
    cout << countDivisibleBy9(b, 3) << "\n";  // 0
    cout << countDivisibleBy9(c, 3) << "\n";  // 2
    return 0;
}
