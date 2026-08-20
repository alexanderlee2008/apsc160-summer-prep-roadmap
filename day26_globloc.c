#include <stdio.h>

void printGlobal(void);
int num = 10;

int main(void)
{
    int num = 99;
    printf("%d", num);

    printGlobal();

    return 0;
}

void printGlobal(void)
{
    printf("%d", num);
}
