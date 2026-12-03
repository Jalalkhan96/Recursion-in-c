/* Find the largest digit in a number using recursion.
   The largest digit of n is the larger of its last digit and the
   largest digit of the rest of the number (n / 10). */

#include <stdio.h>

int largestDigit(int n) {
    if (n < 0) {
        n = -n;
    }
    if (n < 10) {
        return n;
    }
    int rest = largestDigit(n / 10);
    int last = n % 10;
    return last > rest ? last : rest;
}

int main() {
    printf("Largest digit of 1729: %d\n", largestDigit(1729)); /* 9 */
    printf("Largest digit of 506: %d\n", largestDigit(506));   /* 6 */
    printf("Largest digit of 7: %d\n", largestDigit(7));       /* 7 */
    printf("Largest digit of -483: %d\n", largestDigit(-483)); /* 8 */

    return 0;
}
