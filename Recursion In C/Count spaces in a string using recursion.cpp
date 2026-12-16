// Count spaces in a string using recursion.
#include <iostream>
#include <string>

int countSpaces(const std::string &s, std::size_t i = 0) {
    if (i >= s.size()) return 0;
    return (s[i] == ' ' ? 1 : 0) + countSpaces(s, i + 1);
}

int main() {
    std::cout << "\"hello world from C\" -> "
              << countSpaces("hello world from C") << " space(s)\n";
    std::cout << "\"  lead and  double\" -> "
              << countSpaces("  lead and  double") << " space(s)\n";
    std::cout << "\"nospace\" -> " << countSpaces("nospace")
              << " space(s)\n";
    return 0;
}
