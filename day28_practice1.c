#include <stdio.h>

int main(void)
{
    int row = 3;
    int col = 3;
    int array[row][col];

    printf("Enter values for a %dx%d array:\n", row, col);
    for(int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            printf("Element [%d][%d]: ", i, j);
            scanf("%d", &array[i][j]);
        }
    }

    for(int i = 0; i < row; i++)
    {
        int row_sum = 0;
        for (int j = 0; j < col; j++)
        {
            row_sum = row_sum + array[i][j];
        }
        printf("Sum of row %d: %d\n", i, row_sum);
    }
    printf("\n");

    for(int j = 0; j < col; j++)
    {
        int col_sum = 0;
        for (int i = 0; i < col; i++)
        {
            col_sum = col_sum + array[i][j];
        }
        printf("Sum of col %d: %d\n", j, col_sum);
    }
    printf("\n");

    int is_symmetric = 1;
    for (int i = 0; i < row; i++)
    {
        for (int j = i + 1; j < col; j++)
        {
            if (array[i][j] != array[j][i])
            {
                is_symmetric = 0;
                break;
            }
        }

    }

    if (is_symmetric) {
        printf("The array is symmetric.\n");
    } else {
        printf("The array is NOT symmetric.\n");
    }

    return 0;


}
