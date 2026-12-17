#include <iostream>
using namespace std;

long long factorial(int n) {
    if (n <= 1) {
        return 1;
    }
    return n * factorial(n - 1);
}

// 1! + 2! + ... + n!
long long sumOfFactorials(int n) {
    if (n <= 0) {
        return 0;
    }
    return factorial(n) + sumOfFactorials(n - 1);
}

int main() {
    int tests[] = {1, 3, 5, 0};
    for (int n : tests) {
        cout << "Sum of factorials of first " << n << " numbers = "
             << sumOfFactorials(n) << endl;
    }
    return 0;
}
