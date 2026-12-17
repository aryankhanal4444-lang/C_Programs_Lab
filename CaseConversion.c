//To Convert Lowercase to Uppercase and Vice Versa (ASCII)//
#include<stdio.h>
int main(){
    char ch,c;
    printf("Enter a character: ");
    scanf("%c",&ch);
    c=ch;
    if(ch>='a' && ch<='z'){
        ch=ch-32;
        printf("The uppercase of %c is %c\n",c,ch);
    }
    else if(ch>='A' && ch<='Z'){
        ch=ch+32;
        printf("The lowercase of %c is %c\n",c,ch);
    }
    return 0;
}

