/*Q109 (Logic Enhancers)
Write a program to take an integer array arr and an integer k as inputs. Print the maximum sum of all the subarrays of size k.
Show Sample Test Cases
Input 1:
arr[100, 200, 300, 400] = , k = 2
Output 1:
700
Input 2:
arr[1, 4, 2, 10, 23, 3, 1, 0, 20] = , k = 4
Output 2:
39
Input 3:
arr[100, 200, 300, 400] = , k = 1
Output 3:
400
*/
#include <stdio.h>

int main() {
    int n, k, i, arr[1000];

    scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%d", &arr[i]);
    scanf("%d", &k);

    if (k > n || k <= 0) {
        printf("Invalid window size\n");
        return 0;
    }

    long long winSum = 0;
    for (i = 0; i < k; i++) winSum += arr[i];

    long long maxSum = winSum;
    for (i = k; i < n; i++) {
        winSum += arr[i] - arr[i - k];
        if (winSum > maxSum) maxSum = winSum;
    }

    printf("%lld\n", maxSum);
    return 0;
}