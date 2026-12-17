//WAP to calculate sine series using Maclaurin series//


#include <stdio.h>
#include <math.h>

int main()
{
    int i, n, j;
    float x, sine = 0, term, fact;

    printf("Enter the value of x in radians: ");
    scanf("%f", &x);

    printf("Enter the number of terms: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        fact = 1;

        for(j = 1; j <= 2*i+1; j++)
        {
            fact = fact * j;
        }

        term = pow(-1, i) * pow(x, 2*i+1) / fact;

        sine = sine + term;
    }

    printf("Sine value = %f", sine);

    return 0;
}
