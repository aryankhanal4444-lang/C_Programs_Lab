//WAP to print all numbers from 1 to 100 that are divisible by 11 but not by 7//
#include<stdio.h>
int main(){
    int i;
    for(i=1;i<=100;i++){
        if(i%11==0 && i%7!=0){
            printf("%d ",i);
        }
    }
    return 0;
}