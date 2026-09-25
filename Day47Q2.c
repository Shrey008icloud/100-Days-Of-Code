/*Q94 (Strings)
Find the longest word in a sentence.
Show Sample Test Cases
Input 1:
I love programming
Output 1:
programming
*/
#include <stdio.h>
#include <string.h>

int main() {
    char str[512], longest[256] = "", current[256];
    int i = 0, j = 0;

    if (fgets(str, sizeof(str), stdin) != NULL) {
        while (1) {
            char ch = str[i];
            if (ch != ' ' && ch != '\n' && ch != '\0') {
                current[j++] = ch;
            } else {
                current[j] = '\0';
                if (strlen(current) > strlen(longest))
                    strcpy(longest, current);
                j = 0;
                if (ch == '\0' || ch == '\n') break;
            }
            i++;
        }
        printf("%s\n", longest);
    }
    return 0;
}