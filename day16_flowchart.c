#include <stdio.h>

int main()
{
    int num;
    int sum = 0;
    int count = 0;

    for (num = 1; num <= 20; num++)
    {
        if (num % 3 == 0)
        {
            sum = sum + num;
            count++;
        }
    }

    printf("Sum: %d\n", sum);
    printf("Count: %d\n", count);

    return 0;
}
