#include <stdio.h>

int main()
{
    int found = 0;
    int target;
    int i;
    int array[10] = {4, 8, 15, 16, 23, 42, 7, 19, 3, 55};
    printf("Type one of these target values: 4, 8, 15, 16, 23, 42, 7, 19, 3, 55: ");
    scanf("%d", &target);
    for(i = 0; i < 10; i++)
    {
        if(array[i] == target)
        {
            found = 1;
            printf("Found at index %d\n", i);
            break;
        }
    }
    if(found == 0)
    {
        printf("NOT FOUND\n");
    }
    return 0;
}
