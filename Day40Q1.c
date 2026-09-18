/*Q79 (2D Arrays)
Perform diagonal traversal of a matrix.
Show Sample Test Cases
Input 1:
3 3
1 2 3
4 5 6
7 8 9
Output 1:
1 2 4 7 5 3 6 8 9
*/
#include <stdio.h>

int main() {
    int r, c, i, j, s, a[50][50];

    scanf("%d %d", &r, &c);
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            scanf("%d", &a[i][j]);

    for (s = 0; s <= r + c - 2; s++) {
        if (s % 2 == 0) {
            int startRow = (s < r) ? s : r - 1;
            int startCol = s - startRow;
            while (startRow >= 0 && startCol < c) {
                printf("%d ", a[startRow][startCol]);
                startRow--;
                startCol++;
            }
        } else {
            int startCol = (s < c) ? s : c - 1;
            int startRow = s - startCol;
            while (startCol >= 0 && startRow < r) {
                printf("%d ", a[startRow][startCol]);
                startRow++;
                startCol--;
            }
        }
    }
    printf("\n");
    return 0;
}