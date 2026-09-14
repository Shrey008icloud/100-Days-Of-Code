/*Q72 (2D Arrays)
Find the sum of all elements in a matrix.
Show Sample Test Cases
Input 1:
2 3
1 2 3
4 5 6
Output 1:
21
*/
#include <stdio.h>

int main() {
    int r, c, i, j, a[50][50], sum = 0;

    scanf("%d %d", &r, &c);
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            scanf("%d", &a[i][j]);
            sum += a[i][j];
        }
    }

    printf("%d\n", sum);
    return 0;
}