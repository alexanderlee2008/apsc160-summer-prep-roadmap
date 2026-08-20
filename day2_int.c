#include <stdio.h>

/* Integers take either 2 bytes (16 bits) or 4 bytesv(32 bits) of memory space
   The bigger the size the more content it can hold

*/

/* sizeof is a unary operator and not a function.
   This means that size of is an operator that operates on only one operand (a single input).
   Helps to determine size of datatype.

*/

int main()
{
    printf("%zu\n", sizeof(int));
    // %zu is the correct format specifier for sizeof (size_t) rather than %d
    return 0;
}

// Range is upper and lower limit of some set of data.
    // For example {0, 1, 2, 3, 4}, range is from 0 to 4

// Machines use a binary number system.
    // Formula is 2^n -1 to find the range of bit data

    //Range of integers
        /* Unsigned is from 0 to 65535 with the formula 2^n -1
           Then, the signed range will be -32768 to +32767
                This 2's complement range can be found with the formula -(2^n-1) to +(2^n-1 -1)
        */
