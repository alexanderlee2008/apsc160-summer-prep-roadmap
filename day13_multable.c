#include <stdio.h>

int main()
{
    int choice;
    printf("What number would you like a multiplication table for: ");
    scanf("%d", &choice);

    int i;
    for(i = 1; i <= 12; i++)
    {
        printf("%d * %d = %d\n", choice, i, choice * i);
    }
    return 0;

}
