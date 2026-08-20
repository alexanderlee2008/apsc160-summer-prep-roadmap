#include <stdio.h>

int countOccurrences(int arr[], int size, int target);

int main()
{
    int arr[] = {2, 5, 2, 8, 2, 1};
    int target = 2;
    int size = sizeof(arr) / sizeof(arr[0]);

    int j = countOccurrences(arr, size, 2);

    printf("The target %d occurs %d times in the array\n", target, j);
}

int countOccurrences(int arr[], int size, int target)
{
    int counter = 0;
    for(int i = 0; i < size; i++)
    {
        if(arr[0 + i] == target)
        {
            counter += 1;
        }
    }
    return counter;

}
