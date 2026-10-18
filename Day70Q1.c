/*Q120 (File Handling)
Write a program to take a string input. Change it to sentence case.
Show Sample Test Cases
Input 1:
str = I am trying to build logic.
Output 1:
I Am Trying To Build Logic
Input 2:
str = The classes are supposed to start early.
Output 2:
The Classes Are Supposed To Start Early.
Input 3:
str = We are going to look at 26 different test cases.
Output 3:
We Are Going To Look At 26 Different Test Cases.
*/
#include <stdio.h>
#include <ctype.h>

int main() {
    char str[512];
    int i, newWord = 1;

    if (fgets(str, sizeof(str), stdin) != NULL) {
        for (i = 0; str[i] != '\0'; i++) {
            if (isspace((unsigned char)str[i])) {
                newWord = 1;
            } else if (newWord) {
                str[i] = (char)toupper((unsigned char)str[i]);
                newWord = 0;
            } else {
                str[i] = (char)tolower((unsigned char)str[i]);
            }
        }
        printf("%s", str);
    }
    return 0;
}