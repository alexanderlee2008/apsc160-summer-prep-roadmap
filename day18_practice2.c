#include <stdio.h>

int main()
{
    int integer;
    do
    {
        printf("Enter an integer: ");
        scanf("%d", &integer);

        if(integer == 0)
        {
        printf("ZERO\n");
        break;
        }
        
        if(integer > 0)
        {
            printf("POSITIVE\n");
        }
        else if(integer < 0)
        {
            printf("NEGATIVE\n");
        }

        if(integer % 2 == 0)
        {
            printf("EVEN\n");
        }
        else
        {
            printf("ODD\n");
        }
    }

    while(integer != 0);

    return 0;
}
