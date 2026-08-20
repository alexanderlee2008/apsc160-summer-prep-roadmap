#include <stdio.h>

int main()
{
    int number;
    printf("What number do you want to check if it is a prime number: ");
    scanf("%d", &number);

    if(number <= 1)
    {
        printf("%d is not a prime number\n", number);
        return 0;

    }

    int i;
    int isPrime = 1;
    for(i = 2; i * i <= number; i++)
    {
        if(number % i == 0)
        {
            isPrime = 0;
            break;
        }
    }
    if(isPrime)
    {
        printf("%d is a prime number\n", number);
    }
    else
    {
        printf("%d is not a prime number\n", number);
    }

    return 0;
}
