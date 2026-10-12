/*Q113 (Logic Enhancers)
Write a program to take an integer array arr and an integer k as inputs. The task is to find the kth smallest element in the array. Print the kth smallest element as output.
Show Sample Test Cases
Input 1:
arr[] = [10, 5, 4, 3, 48, 6, 2, 33, 53, 10], k = 4
Output 1:
5
Input 2:
arr[] = [7, 10, 4, 3, 20, 15], k = 3
Output 2:
7
*/
#include <stdio.h>

int main() {
    int n, k, i, j, arr[1000];

    scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%d", &arr[i]);
    scanf("%d", &k);

    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int tmp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = tmp;
            }
        }
    }

    if (k >= 1 && k <= n)
        printf("%d\n", arr[k - 1]);
    else
        printf("Invalid k\n");
    return 0;
}