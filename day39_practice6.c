#include <stdio.h>

int main(void) {
    int grid[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };
    int total = 0;

    for (int row = 0; row < 3; row++) {
        for (int col = 0; col < 3; col++) {
            if (row == col) {
                total += grid[row][col];
            }
        }
    }

    printf("total = %d\n", total);
    return 0;
}
