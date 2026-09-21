/*Q86 (Strings)
Check if a string is a palindrome.
Show Sample Test Cases
Input 1:
madam
Output 1:
Palindrome
Input 2:
hello
Output 2:
Not palindrome
*/
#include <stdio.h>
#include <string.h>

int main() {
    char str[256];
    int len, i, isPal = 1;

    if (fgets(str, sizeof(str), stdin) != NULL) {
        len = (int)strlen(str);
        if (len > 0 && str[len - 1] == '\n') str[--len] = '\0';
        for (i = 0; i < len / 2; i++) {
            if (str[i] != str[len - 1 - i]) {
                isPal = 0;
                break;
            }
        }
        printf("%s\n", isPal ? "Palindrome" : "Not palindrome");
    }
    return 0;
}