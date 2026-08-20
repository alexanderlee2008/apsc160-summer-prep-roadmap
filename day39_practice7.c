#include <stdio.h>

void doubleRow(int arr[3][3], int rowNum) {
    for (int col = 0; col < 3; col++) {
        arr[rowNum][col] = arr[rowNum][col] * 2;
    }
}

int main(void) {
    int grid[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    doubleRow(grid, 1);

    int sum = 0;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            sum += grid[i][j];
        }
    }

    printf("sum = %d\n", sum);
    return 0;
}
