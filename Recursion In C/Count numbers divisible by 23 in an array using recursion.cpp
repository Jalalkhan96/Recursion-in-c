#include <bits/stdc++.h>
using namespace std;

// Count, recursively from index i to the end of the array,
// how many elements are divisible by 23.
int countDivisibleBy23(const vector<int> &a, size_t i) {
    if (i >= a.size()) return 0;
    int here = (a[i] % 23 == 0) ? 1 : 0;
    return here + countDivisibleBy23(a, i + 1);
}

int main() {
    vector<vector<int>> tests = {
        {23, 46, 10, 69, 5, 92, 115},
        {1, 2, 3, 4, 5},
        {0, -23, 7, 46}
    };
    for (const auto &a : tests) {
        cout << "Count divisible by 23: " << countDivisibleBy23(a, 0) << "\n";
    }
    return 0;
}
