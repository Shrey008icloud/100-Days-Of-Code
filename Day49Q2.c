/*Q98 (Strings)
Print initials of a name with the surname displayed in full.
Show Sample Test Cases
Input 1:
John David Doe
Output 1:
J.D. Doe
*/
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char name[256];
    int len, i, lastSpace = -1;

    if (fgets(name, sizeof(name), stdin) != NULL) {
        len = (int)strlen(name);
        if (len > 0 && name[len - 1] == '\n') name[--len] = '\0';

        for (i = 0; i < len; i++)
            if (name[i] == ' ') lastSpace = i;

        for (i = 0; i < lastSpace; i++) {
            if ((i == 0 || name[i - 1] == ' ') && name[i] != ' ')
                printf("%c.", toupper((unsigned char)name[i]));
        }

        if (lastSpace != -1)
            printf(" %s\n", &name[lastSpace + 1]);
        else
            printf("%s\n", name);
    }
    return 0;
}