/*WAP that will allow the contents of text read from keyboard to be displayed in the following ways:
 Entirely on one line
 Only the first 8 character
 The first eight character proceeded by the five blanks.
 The first eight character followed by the five blanks*/
#include <stdio.h>
int main() {
    char text[100];
    printf("Enter text: ");
    scanf("%[^\n]", text);

    printf(" %s\n", text);
    printf(" %.8s\n", text);
    printf("%13.8s\n", text);
    printf(" %-13.8s\n", text);
    return 0;
}
