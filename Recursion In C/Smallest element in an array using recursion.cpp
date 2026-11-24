// Find the smallest element in an array using recursion, e.g.
// {3, 7, 2, 9, 4} -> smallest is 2
// {-5, -1, -8} -> smallest is -8
#include <iostream>
using namespace std;

int smallestElement(int arr[], int n)
{
    if (n == 1)
        return arr[0];
    int smallestOfRest = smallestElement(arr, n - 1);
    return (arr[n - 1] < smallestOfRest) ? arr[n - 1] : smallestOfRest;
}

int main()
{
    int n;
    cout << "Enter number of elements: ";
    cin >> n;
    if (n <= 0)
    {
        cout << "Array is empty." << endl;
        return 0;
    }
    int arr[100];
    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++)
        cin >> arr[i];
    cout << "Smallest element: " << smallestElement(arr, n) << endl;
    return 0;
}
