/*Q99 (Strings)
Change the date format from dd/04/yyyy to dd-Apr-yyyy.
Show Sample Test Cases
Input 1:
15/04/2025
Output 1:
15-Apr-2025
*/
#include <stdio.h>

int main() {
    int dd, mm, yyyy;
    const char *months[] = {
        "", "Jan", "Feb", "Mar", "Apr", "May", "Jun",
        "Jul", "Aug", "Sep", "Oct", "Nov", "Dec"
    };

    if (scanf("%d/%d/%d", &dd, &mm, &yyyy) == 3 && mm >= 1 && mm <= 12)
        printf("%02d-%s-%04d\n", dd, months[mm], yyyy);
    else
        printf("Invalid date\n");

    return 0;
}