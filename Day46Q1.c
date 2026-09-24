/*Q91 (Strings)
Remove all vowels from a string.
Show Sample Test Cases
Input 1:
education
Output 1:
dctn
*/
#include <stdio.h>

int isVowel(char ch) {
    if (ch >= 'A' && ch <= 'Z') ch += 32;
    return ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u';
}

int main() {
    char str[256], res[256];
    int i, j = 0;

    if (fgets(str, sizeof(str), stdin) != NULL) {
        for (i = 0; str[i] != '\0' && str[i] != '\n'; i++) {
            if (!isVowel(str[i]))
                res[j++] = str[i];
        }
        res[j] = '\0';
        printf("%s\n", res);
    }
    return 0;
}