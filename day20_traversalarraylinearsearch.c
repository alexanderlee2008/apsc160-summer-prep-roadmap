#include <stdio.h>

int main()
{
    int array[10] = {4, 8, 15, 16, 23, 42, 7, 19, 3, 55};
    int i;

    // ===================================
    // ARRAY TRAVERSAL
    // Visiting every element in an array, one at a time, using a loop.
    // i moves from 0 (first index) to size-1 (last index).
    // ===================================

    printf("--- Traversal: printing every element ---\n");
    for (i = 0; i < 10; i++)
    {
        printf("Index %d: %d\n", i, array[i]);
    }

    // Traversal can also be used to DO something with each element,
    // not just print it. Example: summing all elements.
    int sum = 0;
    for (i = 0; i < 10; i++)
    {
        sum = sum + array[i];
    }
    printf("Sum of array: %d\n", sum);

    // Example: finding the max value.
    int max = array[0];  // assume first element is biggest so far
    for (i = 0; i < 10; i++)
    {
        if (array[i] > max)
        {
            max = array[i];
        }
    }
    printf("Max value: %d\n", max);

    // ===================================
    // LINEAR SEARCH
    // Traversal + checking each element against a target value.
    // Stops early (break) if found. Uses a "flag" variable to
    // remember whether a match was found, since that info would
    // otherwise be lost once the loop ends.
    // ===================================

    int target;
    int found = 0;  // flag: 0 = not found yet, 1 = found

    printf("\n--- Linear Search ---\n");
    printf("Enter a value to search for: ");
    scanf("%d", &target);

    for (i = 0; i < 10; i++)
    {
        if (array[i] == target)
        {
            found = 1;
            printf("Found at index %d\n", i);
            break;  // stop looping once found, no need to keep checking
        }
    }

    if (found == 0)
    {
        printf("NOT FOUND\n");
    }

    return 0;
}
