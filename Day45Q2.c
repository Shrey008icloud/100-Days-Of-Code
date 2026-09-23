/*Q90 (Strings)
Toggle case of each character in a string.
Show Sample Test Cases
Input 1:
Hello
Output 1:
hELLO
*/
#include <stdio.h>

int main() {
    char str[256];
    int i;

    if (fgets(str, sizeof(str), stdin) != NULL) {
        for (i = 0; str[i] != '\0' && str[i] != '\n'; i++) {
            if (str[i] >= 'a' && str[i] <= 'z')
                str[i] -= 32;
            else if (str[i] >= 'A' && str[i] <= 'Z')
                str[i] += 32;
        }
        str[i] = '\0';
        printf("%s\n", str);
    }
    return 0;
}