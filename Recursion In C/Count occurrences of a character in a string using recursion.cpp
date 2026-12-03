/* Count the occurrences of a character in a string using recursion.
   The helper counts matches in the string from position i onward:
   1 if str[i] matches (plus the count of the rest), else just the
   count of the rest. */

#include <stdio.h>

int countChar(const char str[], char ch, int i) {
    if (str[i] == '\0') {
        return 0;
    }
    return (str[i] == ch ? 1 : 0) + countChar(str, ch, i + 1);
}

int main() {
    printf("Occurrences of 'l' in \"hello world\": %d\n",
           countChar("hello world", 'l', 0));   /* 3 */
    printf("Occurrences of 'a' in \"banana\": %d\n",
           countChar("banana", 'a', 0));        /* 3 */
    printf("Occurrences of 'z' in \"hello\": %d\n",
           countChar("hello", 'z', 0));         /* 0 */
    printf("Occurrences of 's' in \"mississippi\": %d\n",
           countChar("mississippi", 's', 0));   /* 4 */

    return 0;
}
