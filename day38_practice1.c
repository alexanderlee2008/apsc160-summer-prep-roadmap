#include <stdio.h>

void reverseArray(int arr[], int size);

int main()
{
    int arr[3];
    int i = 0;
    while(i < 3)
    {
            printf("input 3 single digit values in the array: ");
            scanf("%d", &arr[i]);
        i++;
    }
    reverseArray(arr, 3);

    printf("%d%d%d", arr[0], arr[1], arr[2]);

}

void reverseArray(int arr[], int size)
{
    int temp = arr[0];
    arr[0] = arr[2];
    arr[2] = temp;
}
