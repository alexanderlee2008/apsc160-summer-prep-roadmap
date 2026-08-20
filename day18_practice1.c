#include <stdio.h>

int main()
{
    int n;
    for(n = 1; n <= 50; n++)
    {
        if((n % 5 == 0) && (n % 3 == 0))
        {
            printf("FizzBuzz\n");
            continue;
        }
        else if(n % 5 == 0)
        {
            printf("Buzz\n");
            continue;
        }
        else if(n % 3 == 0)
        {
            printf("Fizz\n");
            continue;
        }
        printf("%d\n", n);
    }

    return 0;
}
