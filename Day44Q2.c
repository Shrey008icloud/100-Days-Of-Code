/*Q88 (Strings)
Replace spaces with hyphens in a string.
Show Sample Test Cases
Input 1:
hello world
Output 1:
hello-world
*/
#include <stdio.h>

int main() {
    char str[256];
    int i;

    if (fgets(str, sizeof(str), stdin) != NULL) {
        for (i = 0; str[i] != '\0' && str[i] != '\n'; i++) {
            if (str[i] == ' ')
                str[i] = '-';
        }
        str[i] = '\0';
        printf("%s\n", str);
    }
    return 0;
}