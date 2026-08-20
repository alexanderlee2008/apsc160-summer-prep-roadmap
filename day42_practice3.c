#include <stdio.h>

int main(void) {
    int readings[4][4];

    for(int row = 0; row < 4; row++) {
        for(int col = 0; col < 4; col++) {
            printf("What value would you like to represent row %d column %d: ", row, col);
            scanf("%d", &readings[row][col]);
        }
    }

    int min = readings[0][0];
    int storeRow = 0;
    int storeCol = 0;
    for(int row = 0; row < 4; row++) {
        for(int col = 0; col < 4; col++) {
            if(readings[row][col] < min)
            {
                min = readings[row][col];
                storeRow = row;
                storeCol = col;
                continue;
            }
        }
    }

    printf("The min value is %d on row %d and column %d\n", min, storeRow, storeCol);

    int sum = 0;
    for(int row = 0; row < 4; row++) {
        for(int col = 0; col < 4; col++) {
            sum += readings[row][col];
        }
        printf("The sum of the values on row %d is %d\n", row, sum);
        sum = 0;
    }
}
