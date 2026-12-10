// GCD of an array using recursion
// The GCD of an array is the greatest common divisor of all its elements.
// Recurrence: gcdArray(arr, n) = gcd(arr[n - 1], gcdArray(arr, n - 1)),
// with gcdArray(arr, 1) = arr[0]. The two-number GCD itself is Euclid's
// algorithm, written recursively: gcd(a, b) = gcd(b, a % b), gcd(a, 0) = a.

#include <iostream>
using namespace std;

int gcd(int a, int b) {
    if (b == 0) return a;
    return gcd(b, a % b);
}

int gcdArray(int arr[], int n) {
    if (n == 1) return arr[0];
    return gcd(arr[n - 1], gcdArray(arr, n - 1));
}

int main() {
    int arr1[] = {12, 18, 24};
    int arr2[] = {7, 13};
    int arr3[] = {48, 36, 60};
    int arr4[] = {17};
    int arr5[] = {0, 10, 15};

    cout << "GCD of {12, 18, 24} = " << gcdArray(arr1, 3) << endl;
    cout << "GCD of {7, 13} = " << gcdArray(arr2, 2) << endl;
    cout << "GCD of {48, 36, 60} = " << gcdArray(arr3, 3) << endl;
    cout << "GCD of {17} = " << gcdArray(arr4, 1) << endl;
    cout << "GCD of {0, 10, 15} = " << gcdArray(arr5, 3) << endl;
    return 0;
}
