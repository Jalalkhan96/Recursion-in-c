// Check whether an array is sorted (ascending) using recursion.
// A single element (or empty) array is sorted by definition.
#include <iostream>
using namespace std;

bool isSorted(int arr[], int n) {
    if (n <= 1) return true;
    if (arr[n - 1] < arr[n - 2]) return false;
    return isSorted(arr, n - 1);
}

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;
    int arr[100];
    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++) cin >> arr[i];
    if (isSorted(arr, n))
        cout << "The array is sorted in ascending order." << endl;
    else
        cout << "The array is NOT sorted." << endl;
    return 0;
}
