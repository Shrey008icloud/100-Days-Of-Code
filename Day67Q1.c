/*Q117 (Logic Enhancers)
Write a program to take two sorted arrays of size m and n as input. Merge both the arrays such that the merged array is also sorted. Print the merged array.
Show Sample Test Cases
Input 1:
nums1 = [2,7,11,15] nums2 = [4,8,10]
Output 1:
2 4 7 8 10 11 15
Input 2:
nums1 = [1,2,7] nums2 = [9,10,17]
Output 2:
1 2 7 9 10 17
Input 3:
nums1 = [-10,-2,7] nums2 = [-3, -1, 7]
Output 3:
-10 -3 -2 -1 7 7
*/
#include <stdio.h>

int main() {
    int m, n, i = 0, j = 0, k = 0;
    int a[1000], b[1000], merged[2000];

    scanf("%d", &m);
    for (i = 0; i < m; i++) scanf("%d", &a[i]);
    scanf("%d", &n);
    for (j = 0; j < n; j++) scanf("%d", &b[j]);

    i = 0; j = 0;
    while (i < m && j < n) {
        if (a[i] <= b[j]) merged[k++] = a[i++];
        else merged[k++] = b[j++];
    }
    while (i < m) merged[k++] = a[i++];
    while (j < n) merged[k++] = b[j++];

    for (i = 0; i < k; i++) printf("%d ", merged[i]);
    printf("\n");
    return 0;
}