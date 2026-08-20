#include <stdio.h>
int main()
{
    int var = 4/9;
    printf("%d\n", var); //0

    float var1 = 4/9;
    printf("%.2f\n", var1); //0.00 - Division between two integers so it gets truncated.

    float var2 = 4.0/9.0; //now they are double values
    printf("%.2f\n", var2); //0.44
}
