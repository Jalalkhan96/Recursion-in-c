#include <bits/stdc++.h>
using namespace std;

// Count how many elements of the array are divisible by 31,
// checking one element per recursive call.
int countDivisibleBy31(const vector<int> &a, size_t index) {
    if (index == a.size()) return 0;
    int here = (a[index] % 31 == 0) ? 1 : 0;
    return here + countDivisibleBy31(a, index + 1);
}

int main() {
    vector<vector<int>> tests = {
        {31, 62, 5, 93, 124, 7},
        {1, 2, 3},
        {0, 31, -62}
    };
    for (const vector<int> &a : tests) {
        cout << countDivisibleBy31(a, 0) << "\n";
    }
    return 0;
}
