#include <stdio.h>

int main()
{

    double x;
    printf("What is the first number you would like to use for the calculation: " );
    scanf("%lf", &x);

    double y;
    printf("What is the second number you would like to use for the calculation: " );
    scanf("%lf", &y);

    int n;
    printf("Do you want to:\n 1. Add\n 2. Subtract\n 3. Multiply\n 4. Divide\n");
    scanf("%d", &n);

    while (n < 1 || n > 4)
{
    printf("Invalid. Try again: ");
    scanf("%d", &n);
}
switch(n)
{
    case 1:
        printf("%.2f + %.2f = %.2f\n", x, y, x + y);
        break;
    case 2:
        printf("%.2f - %.2f = %.2f\n", x, y, x - y);
        break;
    case 3:
        printf("%.2f * %.2f = %.2f\n", x, y, x * y);
        break;
    case 4:
        if (y == 0)
        {
            printf("Cant divide by 0. Try again: \n");
        }
        else
        {
            printf("%.2f / %.2f = %.2f\n", x, y, x / y);
        }
        break;
}
}
