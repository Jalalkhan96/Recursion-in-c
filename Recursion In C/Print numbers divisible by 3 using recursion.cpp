// Print Numbers Divisible by 3 using Recursion
// Prints all numbers from 1 to n that are divisible by 3, using
// recursion. The numbers are printed in increasing order.

#include <iostream>
using namespace std;

void printDivisibleBy3(int n) {
    if (n < 1) return;
    printDivisibleBy3(n - 1);            // print the smaller ones first
    if (n % 3 == 0) {
        cout << n << " ";
    }
}

int main() {
    int tests[] = {20, 10, 3, 2, 1, 30};
    int count = sizeof(tests) / sizeof(tests[0]);
    for (int i = 0; i < count; i++) {
        int n = tests[i];
        cout << "Numbers from 1 to " << n << " divisible by 3: ";
        printDivisibleBy3(n);
        cout << endl;
    }
    return 0;
}
