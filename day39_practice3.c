#include <stdio.h>

void mystery(int a, int *b) {
    a = a + 10;
    *b = *b + 10;
}

int main(void) {
    int x = 5;
    int y = 5;

    mystery(x, &y);

    printf("x = %d, y = %d\n", x, y);
    return 0;
}
