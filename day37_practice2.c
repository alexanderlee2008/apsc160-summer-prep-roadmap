#include <stdio.h>

int main()
{
    int integer = -1, remainder, reversedInteger = 0;
    while(integer < 0)
    {
        printf("Type an integer: ");
        scanf("%d", &integer);
        if(integer > 0)
        {
            break;
        }
    }

    int intstore = integer;

    while (intstore > 0)
    {
        remainder = intstore % 10;
        reversedInteger = reversedInteger * 10 + remainder;
        intstore /= 10;
    }

    if(reversedInteger == integer)
    {
        printf("%d is a palindrome\n", integer);
    }
    else
    {
        printf("%d is not a palindrome\n", integer);
    }
}
