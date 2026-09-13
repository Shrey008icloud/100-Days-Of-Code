/*Q69 (Arrays (1D))
Find the second largest element in an array.
Show Sample Test Cases
Input 1:
5
10 20 30 40 50
Output 1:
40
*/
#include <stdio.h>
#include <limits.h>

int main() {
    int n, i, largest = INT_MIN, second = INT_MIN;
    int arr[100];

    printf("Enter number of elements: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        if (arr[i] > largest) {
            second = largest;
            largest = arr[i];
        } else if (arr[i] > second && arr[i] != largest) {
            second = arr[i];
        }
    }

    if (second == INT_MIN)
        printf("No second largest element\n");
    else
        printf("%d\n", second);
    return 0;
}