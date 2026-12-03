/* Count the even numbers in an array using recursion.
   The helper counts evens in the first n elements: if the last
   element is even it adds 1, then recurses on the first n - 1. */

#include <stdio.h>

int countEven(int arr[], int n) {
    if (n <= 0) {
        return 0;
    }
    return (arr[n - 1] % 2 == 0 ? 1 : 0) + countEven(arr, n - 1);
}

int main() {
    int arr1[] = {1, 2, 3, 4, 5, 6};
    int arr2[] = {1, 3, 5, 7};
    int arr3[] = {2, 4, 8, 10};

    printf("Even numbers: %d\n", countEven(arr1, 6));  /* 3 */
    printf("Even numbers: %d\n", countEven(arr2, 4));  /* 0 */
    printf("Even numbers: %d\n", countEven(arr3, 4));  /* 4 */

    return 0;
}
