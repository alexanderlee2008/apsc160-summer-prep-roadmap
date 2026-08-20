#include <stdio.h>

void bubble_sort(int a[], int length);

int main()
{
    int array[] = {1, 0, 2, 9, 3, 8, 4, 7, 5, 6};
    const int length = 10;

    bubble_sort(array, length);

    return 0;
}

void bubble_sort(int array[], int length)
{
    int i;
    for(i = 0; i < length; i++)
        {
            int j;
            for(j = 0; j < length - 1; j++)
            {
                if (array[j] > array[j + 1])
                {
                    int temp = array[j];
                    array[j] = array[j + 1];
                    array[j + 1] = temp;
                }
            }
            int k;
            for(k = 0; k < length; k++)
            {
                printf("a[%d] is in index %d\n", k, array[k]);
            }
        }
    }
