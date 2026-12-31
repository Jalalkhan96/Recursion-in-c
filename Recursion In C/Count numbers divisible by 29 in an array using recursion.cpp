#include <bits/stdc++.h>
using namespace std;

// Count how many elements are divisible by 29, recursively.
int countDivisibleBy29(const vector<int> &a, int index) {
    if (index == (int)a.size()) return 0;
    return (a[index] % 29 == 0 ? 1 : 0)
         + countDivisibleBy29(a, index + 1);
}

int main() {
    vector<vector<int>> tests = {
        {29, 58, 3, 87, 116, 145},
        {1, 2, 3, 4},
        {-29, 0, 30}
    };
    for (const auto &a : tests)
        cout << countDivisibleBy29(a, 0) << "\n";
    return 0;
}
