/*WAP to read a line of text and display it*/
#include <stdio.h>
int main() {
    char line[100];
    printf("Enter a line: ");
    scanf("%[^\n]", line);
    printf("You entered: %s\n", line);
    return 0;
}