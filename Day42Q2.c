/*Q84 (Strings)
Convert a lowercase string to uppercase without using built-in functions.
Show Sample Test Cases
Input 1:
hello
Output 1:
HELLO
*/
#include <stdio.h>

int main() {
    char str[256];
    int i;

    if (fgets(str, sizeof(str), stdin) != NULL) {
        for (i = 0; str[i] != '\0' && str[i] != '\n'; i++) {
            if (str[i] >= 'a' && str[i] <= 'z')
                str[i] -= 32;
        }
        str[i] = '\0';
        printf("%s\n", str);
    }
    return 0;
}