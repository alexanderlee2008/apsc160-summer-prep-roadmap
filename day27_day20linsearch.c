#include <stdio.h>

// Function prototypes
int input(void);
int search(int array[], int length, int target);
void output(int index);

int main(void)
{
    int array[10] = {4, 8, 15, 16, 23, 42, 7, 19, 3, 55};

    // 1. Get input
    int target = input();

    // 2. Perform search logic
    int index = search(array, 10, target);

    // 3. Display output
    output(index);

    return 0;
}

// Prompts user for a target value and returns it
int input(void)
{
    int target;
    printf("Type one of these target values: 4, 8, 15, 16, 23, 42, 7, 19, 3, 55: ");
    scanf("%d", &target);
    return target;
}

// Searches array for target; returns index if found, or -1 if not found
int search(int array[], int length, int target)
{
    for (int i = 0; i < length; i++)
    {
        if (array[i] == target)
        {
            return i; // Found: return the array index
        }
    }
    return -1; // Not found: return -1 flag
}

// Displays the result based on the index returned by search()
void output(int index)
{
    if (index != -1)
    {
        printf("Found at index %d\n", index);
    }
    else
    {
        printf("NOT FOUND\n");
    }
}
