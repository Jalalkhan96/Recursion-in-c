// Count lowercase letters in a string using recursion.
#include <iostream>
#include <string>
using namespace std;

int countLowerRec(const string &s, size_t i) {
    if (i == s.size()) return 0;
    int here = (s[i] >= 'a' && s[i] <= 'z') ? 1 : 0;
    return here + countLowerRec(s, i + 1);
}

int main() {
    cout << "\"Hello World\" -> " << countLowerRec("Hello World", 0) << endl;
    cout << "\"ABCdef\" -> " << countLowerRec("ABCdef", 0) << endl;
    cout << "\"HELLO\" -> " << countLowerRec("HELLO", 0) << endl;
    return 0;
}
