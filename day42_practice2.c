#include <stdio.h>

int countMultiples(int arr[], int size, int n);

int main(void)
{
    int arr[10], n;
    int intNum = 1;
    for (int i = 0; i < 10; i++)
    {
        printf("Input integer #%d: ", intNum);
        scanf("%d", &arr[i]);
        intNum++;
    }

    do
    {
        printf("I want to find out if these integers are multiples of: ");
        scanf("%d", &n);
    }
    while(n == 0);

    int result = countMultiples(arr, 10, n);

    printf("There are %d integers with a multiple of %d\n", result, n);
}




int countMultiples(int arr[], int size, int n)
{
    int counter = 0;
    for(int i = 0; i < size; i++)
    {
        if(arr[i] % n == 0)
        {
            counter++;
        }
    }
    return counter;
}
