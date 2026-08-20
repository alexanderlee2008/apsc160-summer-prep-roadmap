#include <stdio.h>

int main(void) {
    int x = 3;
    int y = 0;

    for (int i = 0; i < x; i++) {
        y += i * 2;
        if (y > 5) {
            y -= 1;
        }
    }

    printf("x = %d, y = %d\n", x, y);
    return 0;
}
