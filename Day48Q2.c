/*Q96 (Strings)
Reverse each word in a sentence without changing the word order.
Show Sample Test Cases
Input 1:
I love coding
Output 1:
I evol gnidoc
*/
#include <stdio.h>
#include <string.h>

void reverseRange(char s[], int l, int r) {
    while (l < r) {
        char tmp = s[l];
        s[l] = s[r];
        s[r] = tmp;
        l++;
        r--;
    }
}

int main() {
    char str[512];
    int i, start = 0, len;

    if (fgets(str, sizeof(str), stdin) != NULL) {
        len = (int)strlen(str);
        if (len > 0 && str[len - 1] == '\n') str[--len] = '\0';
        for (i = 0; i <= len; i++) {
            if (str[i] == ' ' || str[i] == '\0') {
                reverseRange(str, start, i - 1);
                start = i + 1;
            }
        }
        printf("%s\n", str);
    }
    return 0;
}