// Print the numbers from n down to 1 using recursion.
// This is the reverse of printing the first n numbers in
// ascending order, e.g. n = 5 -> 5 4 3 2 1
#include <iostream>
using namespace std;

void printDescending(int num)
{
    if (num <= 0)
        return;
    cout << num << " ";
    printDescending(num - 1);
}

int main()
{
    int num;
    cout << "Enter value of num: ";
    cin >> num;
    cout << "Numbers from " << num << " down to 1: ";
    printDescending(num);
    cout << endl;
    return 0;
}
