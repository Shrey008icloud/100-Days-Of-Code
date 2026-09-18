/*Q80 (2D Arrays)
Multiply two matrices.
Show Sample Test Cases
Input 1:
2 3
1 2 3
4 5 6
3 2
7 8
9 10
11 12
Output 1:
58 64
139 154
*/
#include <stdio.h>

int main() {
    int r1, c1, r2, c2, i, j, k;
    int a[50][50], b[50][50], prod[50][50];

    scanf("%d %d", &r1, &c1);
    for (i = 0; i < r1; i++)
        for (j = 0; j < c1; j++)
            scanf("%d", &a[i][j]);

    scanf("%d %d", &r2, &c2);
    for (i = 0; i < r2; i++)
        for (j = 0; j < c2; j++)
            scanf("%d", &b[i][j]);

    if (c1 != r2) {
        printf("Matrix multiplication not possible\n");
        return 0;
    }

    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++) {
            prod[i][j] = 0;
            for (k = 0; k < c1; k++)
                prod[i][j] += a[i][k] * b[k][j];
            printf("%d ", prod[i][j]);
        }
        printf("\n");
    }
    return 0;
}