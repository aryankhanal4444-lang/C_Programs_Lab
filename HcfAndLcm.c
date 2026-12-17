//WAP to find HCF and LCM of two numbers//
#include<stdio.h>
int main(){
    int a,b,hcf,lcm,temp1,temp2;
    printf("Enter two numbers: ");
    scanf("%d %d",&a,&b);
    temp1 = a;
    temp2 = b;
    while(temp2 != 0){
        int rem = temp1 % temp2;
        temp1 = temp2;
        temp2 = rem;
    }
    hcf = temp1;
    lcm = (a * b) / hcf;
    printf("HCF of %d and %d is %d\n",a,b,hcf);
    printf("LCM of %d and %d is %d\n",a,b,lcm);
    return 0;
}