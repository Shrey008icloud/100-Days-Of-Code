/*Q143 (Structs)
Find and print the student with the highest marks.
Show Sample Test Cases
Input 1:
3 students: Ravi 101 95, Sita 102 85, Aman 103 88
Output 1:
Topper: Ravi (Marks: 95)
*/
#include <stdio.h>

struct Student {
    char name[50];
    int roll_no;
    int marks;
};

int main() {
    int n, i, topIdx = 0;
    struct Student s[100];

    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%49s %d %d", s[i].name, &s[i].roll_no, &s[i].marks);
        if (s[i].marks > s[topIdx].marks)
            topIdx = i;
    }

    printf("Topper: %s (Marks: %d)\n", s[topIdx].name, s[topIdx].marks);
    return 0;
}