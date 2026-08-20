#include <stdio.h>

int main(void)
{
    float number, average, sum = 0;


    printf("Input the 10 numbers: \n");

    for(int i = 1; i <= 10; i++)
    {
        printf("Number- %d: ", i);
        scanf("%f", &number);
        sum += number;
    }

    average = sum / 10;
    printf("The sum of the numbers is: %.2f\n", sum);
    printf("The average of the numbers is: %.2f\n", average);

    return 0;
}
