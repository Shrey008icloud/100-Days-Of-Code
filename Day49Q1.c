/*Q97 (Strings)
Print the initials of a name.
Show Sample Test Cases
Input 1:
John Doe
Output 1:
J.D.
*/
#include <stdio.h>
#include <ctype.h>

int main() {
    char name[256];
    int i;

    if (fgets(name, sizeof(name), stdin) != NULL) {
        for (i = 0; name[i] != '\0' && name[i] != '\n'; i++) {
            if ((i == 0 || name[i - 1] == ' ') && name[i] != ' ')
                printf("%c.", toupper((unsigned char)name[i]));
        }
        printf("\n");
    }
    return 0;
}