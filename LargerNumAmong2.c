//To Find the Larger Number Among Two Numbers//
#include <stdio.h>

int main() {
    int num1, num2;

    printf("Enter two numbers: ");
    scanf("%d %d", &num1, &num2);

    if (num1 > num2) {
        printf("The larger number is: %d\n", num1);
    } else {
        printf("The larger number is: %d\n", num2);
    }

    return 0;
}