//To print a day of the week based on user input(0-6)//
#include <stdio.h>

int main() {
    int day;
    printf("Enter a number (0-6) representing a day of the week: ");
    scanf("%d", &day);

    switch(day) {
        case 0:
            printf("Sunday\n");
            break;
        case 1:
            printf("Monday\n");
            break;
        case 2:
            printf("Tuesday\n");
            break;
        case 3:
            printf("Wednesday\n");
            break;
        case 4:
            printf("Thursday\n");
            break;
        case 5:
            printf("Friday\n");
            break;
        case 6:
            printf("Saturday\n");
            break;
        default:
            printf("Invalid input. Please enter a number between 0 and 6.\n");
    }

    return 0;
}