/*Q76 (2D Arrays)
Check if a matrix is symmetric.
Show Sample Test Cases
Input 1:
2 2
1 2
2 1
Output 1:
True
Input 2:
2 2
1 0
2 1
Output 2:
False
*/
#include <stdio.h>

int main() {
    int r, c, i, j, a[50][50], sym = 1;

    scanf("%d %d", &r, &c);
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            scanf("%d", &a[i][j]);

    if (r != c) {
        printf("False\n");
        return 0;
    }

    for (i = 0; i < r && sym; i++)
        for (j = i + 1; j < c; j++)
            if (a[i][j] != a[j][i]) {
                sym = 0;
                break;
            }

    printf("%s\n", sym ? "True" : "False");
    return 0;
}