//WAP to find first 15 terms of the series -10, -12, -14, -18, -26, -42//
#include<stdio.h>
int main(){
    int i, n = 15;
    int series[n];
    series[0] = -10;
    series[1] = -12;
    series[2] = -14;
    series[3] = -18;
    series[4] = -26;
    series[5] = -42;

    for(i=6; i<n; i++){
        series[i] = series[i-1] + series[i-2] + series[i-3];
    }

    printf("First %d terms of the series are:\n", n);
    for(i=0; i<n; i++){
        printf("%d ", series[i]);
    }
    
    return 0;
}