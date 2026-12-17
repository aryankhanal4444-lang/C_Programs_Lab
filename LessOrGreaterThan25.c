//Find whether the number is greater or less than 25, if less than 25 find odd or even, if greater or equal square it//
#include <stdio.h>

int main() {
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    if (num < 25) {
        if (num % 2 == 0)
            printf("%d is even.\n", num);
        else
            printf("%d is odd.\n", num);
    } else {
        printf("Square of %d is %d\n", num, num * num);
    }

    return 0;
}