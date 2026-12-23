#include <iostream>

int countDivisibleByEleven(const int arr[], int size) {
    if (size == 0) {
        return 0;
    }
    int current = (arr[size - 1] % 11 == 0) ? 1 : 0;
    return current + countDivisibleByEleven(arr, size - 1);
}

int main() {
    int first[] = {11, 22, 5, 33, 0, -44};
    int second[] = {1, 2, 3};
    int third[] = {110, 7, 121};

    std::cout << countDivisibleByEleven(first, 6) << "\n";
    std::cout << countDivisibleByEleven(second, 3) << "\n";
    std::cout << countDivisibleByEleven(third, 3) << "\n";
    return 0;
}
