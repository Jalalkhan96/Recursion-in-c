#include <iostream>
using namespace std;

int countDivisibleBy5(const int arr[], int n) {
    if (n == 0) {
        return 0;
    }
    int last = (arr[n - 1] % 5 == 0) ? 1 : 0;
    return last + countDivisibleBy5(arr, n - 1);
}

int main() {
    int arr1[] = {5, 10, 3, 15, 7, 20};
    int arr2[] = {1, 2, 3, 4};
    int arr3[] = {0, -10, 25};

    cout << "Divisible by 5 in {5, 10, 3, 15, 7, 20} = "
         << countDivisibleBy5(arr1, 6) << endl;
    cout << "Divisible by 5 in {1, 2, 3, 4} = "
         << countDivisibleBy5(arr2, 4) << endl;
    cout << "Divisible by 5 in {0, -10, 25} = "
         << countDivisibleBy5(arr3, 3) << endl;
    return 0;
}
