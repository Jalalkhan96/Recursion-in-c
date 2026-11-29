#include <iostream>
using namespace std;

// Returns the product of the digits of n using recursion
int productOfDigits(int n) {
    if (n < 0) {
        n = -n;
    }
    if (n < 10) {
        return n;
    }
    return (n % 10) * productOfDigits(n / 10);
}

int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;

    cout << "Product of digits of " << num << " = " << productOfDigits(num) << endl;

    return 0;
}
