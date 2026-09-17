/*Q78 (2D Arrays)
Find the sum of main diagonal elements for a square matrix.
Show Sample Test Cases
Input 1:
3 3
1 2 3
4 5 6
7 8 9
Output 1:
15
*/
#include <stdio.h>

int main() {
    int r, c, i, j, a[50][50], sum = 0;

    scanf("%d %d", &r, &c);
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            scanf("%d", &a[i][j]);

    int n = r < c ? r : c;
    for (i = 0; i < n; i++)
        sum += a[i][i];

    printf("%d\n", sum);
    return 0;
}