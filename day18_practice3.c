#include <stdio.h>

int main()
{
    int n, row = 1, col = 2;
    do
    {
    printf("Type an integer between 1-10: ");
    scanf("%d", &n);
    }
    while(n > 10 || n < 1);


    for(row = 1; row <= n; row++)
    {
        for(col = 1; col <= row; col++)
        {
            printf("%d ", col);
        }
        printf("\n");
    }


    return 0;
}
