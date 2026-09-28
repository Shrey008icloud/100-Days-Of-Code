/*Q100 (Strings)
Print all sub-strings of a string.
Show Sample Test Cases
Input 1:
abc
Output 1:
a,ab,abc,b,bc,c
*/
#include <stdio.h>
#include <string.h>

int main() {
    char str[256];
    int len, i, j, k, first = 1;

    scanf("%s", str);
    len = (int)strlen(str);

    for (i = 0; i < len; i++) {
        for (j = i; j < len; j++) {
            if (!first) printf(",");
            for (k = i; k <= j; k++)
                printf("%c", str[k]);
            first = 0;
        }
    }
    printf("\n");
    return 0;
}