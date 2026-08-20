#include <stdio.h>

int main()
{
    int leapyear;

    printf("What year do you want to check if it is a leap year: ");
    scanf("%d", &leapyear);


    int isleapyear = (leapyear % 4 == 0 && leapyear % 100 != 0) || (leapyear % 400 ==0);

    if (isleapyear)
    {
        printf ("%d is a leap year.\n", leapyear);
    }
    else
    {
        printf("%d is not a leap year.\n", leapyear);
    }
    return 0;
}

