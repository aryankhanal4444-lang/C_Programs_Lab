//To display exam divisions based on user marks//
#include <stdio.h>

int main() {
    int marks;
    printf("Enter the student's marks: ");
    scanf("%d", &marks);

    if (marks >= 80) {
        printf("Division A\n");
    } else if (marks >= 60) {
        printf("Division B\n");
    } else if (marks >= 40) {
        printf("Division C\n");
    } else {
        printf("Division D\n");
    }

    return 0;
}