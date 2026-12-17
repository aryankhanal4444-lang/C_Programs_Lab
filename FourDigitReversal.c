//WAP to reverse the four-digit number.
#include <stdio.h>
int main() {
    int num, reversedNum = 0;
    printf("Enter a four-digit number: ");
    scanf("%d", &num);

    
    if (num < 1000 || num > 9999) {
        printf("Please enter a valid four-digit number.\n");
        return 1; 
    }

    
    while (num != 0) {
        int digit = num % 10;
        reversedNum = reversedNum * 10 + digit; 
        num /= 10;
    }

    printf("Reversed number: %d\n", reversedNum);
    return 0;
}