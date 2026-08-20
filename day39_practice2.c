#include <stdio.h>

int main(void) {
    int arr[5] = {2, 4, 6, 8, 10};
    int sum = 0;

    for (int i = 1; i < 5; i += 2) {
        sum += arr[i];
    }

    printf("sum = %d\n", sum);
    return 0;
}
