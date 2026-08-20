#include <stdio.h>

int getNextValue(void);
void updateMinMax(int value, int *min, int *max);
void printResults(int min, int max);

int main(void)
{
    int min = -1;
    int max = -1;

    int value = getNextValue();

    updateMinMax(value, &min, &max);

    printResults(min, max);

    return 0;
}

int getNextValue(void)
{
    int next;
    printf("Enter a series of positive integers,\n");
    printf("terminated by -1:\n");

    scanf("%d", &next);

    return next;
}

void updateMinMax(int value, int *min, int *max)
{
    int next = value;

    if (next != -1)
    {
        *min = *max = next;
    }
    else
    {
        *min = *max = -1;
    }

    while (next != -1) {
        if (next > *max)
        {
            *max = next;
        }
        else if (next < *min)
        {
            *min = next;
        }
        scanf("%d", &next);
    }
}

void printResults(int min, int max)
{
    if (min < 0)
    {
        printf("ERROR : no data entered !\n");
    } else
    {
        printf("Minimum value : %d, maximum value : %d\n", min, max);
    }
}
