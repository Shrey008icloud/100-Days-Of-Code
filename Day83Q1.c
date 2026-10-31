/*Q133 (Enum)
Create an enum for months and print how many days each month has.
Show Sample Test Cases
Input 1:
FEB
Output 1:
28 or 29 days
*/
#include <stdio.h>
#include <string.h>

enum Month { JAN = 1, FEB, MAR, APR, MAY, JUN, JUL, AUG, SEP, OCT, NOV, DEC };

int main() {
    char m[10];
    scanf("%9s", m);

    enum Month month = JAN;
    if (strcmp(m, "FEB") == 0) month = FEB;
    else if (strcmp(m, "MAR") == 0) month = MAR;
    else if (strcmp(m, "APR") == 0) month = APR;
    else if (strcmp(m, "MAY") == 0) month = MAY;
    else if (strcmp(m, "JUN") == 0) month = JUN;
    else if (strcmp(m, "JUL") == 0) month = JUL;
    else if (strcmp(m, "AUG") == 0) month = AUG;
    else if (strcmp(m, "SEP") == 0) month = SEP;
    else if (strcmp(m, "OCT") == 0) month = OCT;
    else if (strcmp(m, "NOV") == 0) month = NOV;
    else if (strcmp(m, "DEC") == 0) month = DEC;

    switch (month) {
        case FEB: printf("28 or 29 days\n"); break;
        case APR: case JUN: case SEP: case NOV: printf("30 days\n"); break;
        default: printf("31 days\n"); break;
    }
    return 0;
}