#include <stdio.h>

int main(void) {
    int count = 0;

    for (int i = 0; i < 3; i++) {
        for (int j = i; j < 3; j++) {
            count++;
        }
    }

    printf("count = %d\n", count);
    return 0;
}
