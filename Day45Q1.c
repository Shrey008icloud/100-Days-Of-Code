/*Q89 (Strings)
Count frequency of a given character in a string.
Show Sample Test Cases
Input 1:
programming
g
Output 1:
2
*/
#include <stdio.h>

int main() {
    char str[256], ch;
    int i, count = 0;

    if (fgets(str, sizeof(str), stdin) != NULL) {
        scanf(" %c", &ch);
        for (i = 0; str[i] != '\0' && str[i] != '\n'; i++) {
            if (str[i] == ch)
                count++;
        }
        printf("%d\n", count);
    }
    return 0;
}