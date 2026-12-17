/*WAP to read a line of text and display only the numbers present in it*/
#include <stdio.h>
int main() {
    char num[50];
    printf("Enter text: ");
    while (1) {
        scanf("%*[^0-9\n]");              
        if (scanf("%[0-9]", num) == 1)    
            printf("%s ", num);
        else
            break;
    }
    printf("\n");
    return 0;
}