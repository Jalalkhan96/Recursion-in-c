//Write a program in C to find the maximum element in an array using recursion.
//e.g. {3, 7, 2, 9, 4} -> maximum = 9
//     {-5, -1, -8} -> maximum = -1

#include <stdio.h>

int maxArray(int arr[], int n)
{
    if (n == 1)
    {
        return arr[0];
    }
    else
    {
        int restMax = maxArray(arr, n - 1);
        if (arr[n - 1] > restMax)
        {
            return arr[n - 1];
        }
        else
        {
            return restMax;
        }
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

    int maximum = maxArray(arr, n);
    printf("The maximum element is: %d\n", maximum);
    return 0;
}
