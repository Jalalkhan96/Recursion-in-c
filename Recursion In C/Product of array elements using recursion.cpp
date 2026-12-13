// Product of array elements using recursion.
#include <iostream>
using namespace std;

long long productRec(const int arr[], int n) {
    if (n == 0) return 1;
    return (long long)arr[n - 1] * productRec(arr, n - 1);
}

int main() {
    int a[] = {2, 3, 4};
    int b[] = {1, -5, 2};
    cout << "Product: " << productRec(a, 3) << endl;
    cout << "Product: " << productRec(b, 3) << endl;
    return 0;
}
