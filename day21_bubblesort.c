//Bubble sort is a sorting algorithm that compares adjacement elements and checks to see if they are in order.
    //If not, these elements are switched
        //This cycle continutes until all elements are in order.

#include <stdio.h>

// Bubble sort: repeatedly compares adjacent elements and swaps them if they're
// in the wrong order. Each full pass through the array "bubbles" the largest
// remaining unsorted value up to its correct position at the end.
// Time complexity: O(n^2) — nested loops, each roughly length n

// Function PROTOTYPE (declaration only, no body).
// This goes above main() so that main() knows bubble_sort exists — its name,
// return type, and parameter types — before it's actually called.
// Without this, the compiler would read main() top-to-bottom and complain
// that bubble_sort() is undefined when it hits the call, since the real
// function body isn't written until AFTER main() in this file.
void bubble_sort(int a[], int length);

int main()
{
    // The array to sort. In C, writing a[] with no size and an initializer
    // list lets the compiler count the elements for you (10 in this case).
    int a[] = {2, 4, 6, 9, 1, 3, 8, 0, 7, 5};

    // length = number of elements in the array. Declared const because this
    // value shouldn't change once set — it's just describing the array, not
    // data we're manipulating.
    const int length = 10;

    // Function CALL — this is where bubble_sort actually runs.
    // We pass `a` (the array) and `length` (its size) as arguments.
    // Arrays in C are passed by reference automatically (really, a pointer to
    // the first element is passed), so any swaps bubble_sort makes to `a`
    // directly modify the original array in main() — no need to return it.
    bubble_sort(a, length);

    // Print the array after sorting. i = index, a[i] = value at that index.
    for(int i = 0; i < length; i++)
    {
        printf("a[%d] = %d\n", i, a[i]);
    }

    return 0;
}

// Function DEFINITION — the actual body/logic of bubble_sort.
// Parameters:
//   a[]    — the array to sort (received as a pointer to its first element)
//   length — how many elements are in that array
void bubble_sort(int a[], int length)
{
    // OUTER loop: controls how many full passes we make through the array.
    // Each pass guarantees at least one more element (the largest remaining)
    // gets pushed into its correct final position at the end of the array.
    for(int i = 0; i < length; i++)
    {
        // INNER loop: does the actual adjacent-element comparisons for THIS pass.
        // Upper bound is (length - 1 - i):
        //   -1 because we compare a[j] to a[j+1], so j can't reach the last index
        //      (that would read past the end of the array)
        //   -i because after each completed pass, the last i elements are
        //      ALREADY sorted and in their final spot (bubbled to the end),
        //      so there's no need to keep re-checking them — this shrinks
        //      the inner loop's range a little more on every pass
        for(int j = 0; j < (length - 1 - i); j++)
        {
            // Compare two adjacent elements. If the left one is bigger than
            // the right one, they're out of order for ascending sort — swap them.
            // (Flip to < instead of > if you wanted descending order instead.)
            if (a[j] > a[j + 1])
            {
                // Standard 3-step swap using a temporary variable:
                // without `temp`, assigning a[j] = a[j+1] would overwrite
                // a[j]'s original value before we had a chance to save it
                // into a[j+1], permanently losing that value.
                int temp = a[j];       // 1. save a[j] before it gets overwritten
                a[j] = a[j + 1];       // 2. move a[j+1]'s value into a[j]
                a[j + 1] = temp;       // 3. move the saved original a[j] into a[j+1]
            }
        }
    }
}
