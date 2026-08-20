#include <stdio.h>

int main()
{
    int size;
    printf("How big do you want to make the right triangle\n");
    printf("Choose the size for the base of the triangle: ");
    scanf("%d", &size);

    int i;
    for(i = 1; i <= size; i++)
    {
        int j;
        for(j = 1; j <= i;j++)
        {
            printf("*");
        }
        printf("\n");
    }
    return 0;
}
