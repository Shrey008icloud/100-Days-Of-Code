/*Q81 (Strings)
Count characters in a string without using built-in length functions.
Show Sample Test Cases
Input 1:
Hello
Output 1:
5
Input 2:
 
Output 2:
1
*/
#include <stdio.h>

int main() {
    char str[256];
    int count = 0;

    if (fgets(str, sizeof(str), stdin) != NULL) {
        while (str[count] != '\0' && str[count] != '\n')
            count++;
    }

    printf("%d\n", count);
    return 0;
}