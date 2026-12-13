// Sum of cubes of the first n natural numbers using recursion.
#include <iostream>
using namespace std;

long long sumCubesRec(int n) {
    if (n <= 0) return 0;
    return (long long)n * n * n + sumCubesRec(n - 1);
}

int main() {
    cout << "Sum of cubes 1..3 = " << sumCubesRec(3) << endl;
    cout << "Sum of cubes 1..5 = " << sumCubesRec(5) << endl;
    cout << "Sum of cubes 1..10 = " << sumCubesRec(10) << endl;
    return 0;
}
