/*Q92 (Strings)
Find the first repeating lowercase alphabet in a string.
Show Sample Test Cases
Input 1:
stress
Output 1:
s
*/
#include <stdio.h>

int main() {
    char str[256];
    int freq[26] = {0}, i;

    if (fgets(str, sizeof(str), stdin) != NULL) {
        for (i = 0; str[i] != '\0' && str[i] != '\n'; i++) {
            if (str[i] >= 'a' && str[i] <= 'z')
                freq[str[i] - 'a']++;
        }
        for (i = 0; str[i] != '\0' && str[i] != '\n'; i++) {
            if (str[i] >= 'a' && str[i] <= 'z' && freq[str[i] - 'a'] > 1) {
                printf("%c\n", str[i]);
                return 0;
            }
        }
        printf("No repeating character\n");
    }
    return 0;
}