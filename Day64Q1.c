/*Q114 (Logic Enhancers)
Write a program to take a string s as input. The task is to find the length of the longest substring without repeating characters. Print the length as output.
Show Sample Test Cases
Input 1:
s = "abcabcbb"
Output 1:
3
Input 2:
s = "bbbbb"
Output 2:
1
Input 3:
s = "pwwkew"
Output 3:
3
*/
#include <stdio.h>
#include <string.h>

int main() {
    char s[1000];
    int lastSeen[256], i, start = 0, maxLen = 0;

    for (i = 0; i < 256; i++) lastSeen[i] = -1;

    if (fgets(s, sizeof(s), stdin) != NULL) {
        int len = (int)strlen(s);
        if (len > 0 && s[len - 1] == '\n') s[--len] = '\0';

        for (i = 0; i < len; i++) {
            unsigned char ch = (unsigned char)s[i];
            if (lastSeen[ch] >= start)
                start = lastSeen[ch] + 1;
            lastSeen[ch] = i;
            if (i - start + 1 > maxLen)
                maxLen = i - start + 1;
        }
        printf("%d\n", maxLen);
    }
    return 0;
}