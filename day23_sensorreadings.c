#include <stdio.h>

int main(void)
{
    int array[3][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    int i;
    for(i = 0; i < 3; i++)
    {
        int j;
        int sum = 0;
        for(j = 0; j < 3; j++)
        {
            printf("%d ", array[i][j]);
            sum += array[i][j];
        }
        printf("\n");
        printf("Sum of row %d = %d\n", i, sum);
    }
}
