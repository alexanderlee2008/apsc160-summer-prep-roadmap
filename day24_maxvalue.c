#include <stdio.h>

const int row = 3;
const int col = 3;

int main()
{

    int array[row][col] = {{69, 72, 5}, {14, 9, 33}, {20, 67, 42}};
    int i;
    int j;
    int max = array[0][0];
    int min = array[0][0];
    int storerowmax = 0;
    int storecolmax = 0;
    int storerowmin = 0;
    int storecolmin = 0;

    for(i = 0; i < row; i++)
    {
        for(j = 0; j < col; j++)
        {
            if(array[i][j] >= max)
            {
                max = array[i][j];
                storerowmax = i;
                storecolmax = j;
            }
            if(array[i][j] <= min)
            {
                min = array[i][j];
                storerowmin = i;
                storecolmin = j;
            }
        }
    }
    printf("The Max Value = %d\n", max);
    printf("It is located on row: %d and column: %d\n", storerowmax, storecolmax);
    printf("The Min Value = %d\n", min);
    printf("It is located on row: %d and column: %d\n", storerowmin, storecolmin);

    return 0;
}
