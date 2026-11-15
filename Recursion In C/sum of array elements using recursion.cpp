//Write a program in C to calculate the sum of array elements using recursion.
//e.g. {1, 2, 3, 4, 5} -> sum = 15
//     {10, 20, 30} -> sum = 60

#include <stdio.h>

int sumArray(int arr[], int n)
{
    if (n <= 0)
    {
        return 0;
    }
    else
    {
        return arr[n - 1] + sumArray(arr, n - 1);
    }
}

int main()
{
    int n, i;
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    int sum = sumArray(arr, n);
    printf("The sum of array elements is: %d\n", sum);
    return 0;
}
