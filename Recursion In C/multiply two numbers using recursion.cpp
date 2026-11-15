//Write a program in C to multiply two numbers using recursion
//(repeated addition).
//e.g. 6 * 4 -> 24
//     5 * -3 -> -15
//     0 * 7 -> 0

#include <stdio.h>

int multiply(int a, int b)
{
    if (b == 0)
    {
        return 0;
    }
    else if (b > 0)
    {
        return a + multiply(a, b - 1);
    }
    else
    {
        return -multiply(a, -b);
    }
}

int main()
{
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    int product = multiply(a, b);
    printf("The product of %d and %d is: %d\n", a, b, product);
    return 0;
}
