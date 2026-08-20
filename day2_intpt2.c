//Long and short integers

//If int is 4 bytes, short may be 2 bytes, but long int may be 8 bytes
    //sizeof(short) <= sizeof(int) <= sizeof(long)

//By default, int some_variable_name; is a signed integer variable
    // This means that signed int = int
    //Only by writing unsigned int some_variable_name; can the integer allow for only positive values.

#include <stdio.h>
#include <limits.h>
//consists of some symbolic constants that are useful in determining the min and max (INT_MIN & INT_MAX)of any datatype according to the system

int main()
{
    int var1 = INT_MIN;
    int var2 = INT_MAX;
    //int would be short int
    //for short signed integer, the symbolic constant is (SHRT_MIN & SHRT_MAX)

    printf("range of signed integer is from: %d to %d\n", var1, var2);
    //%d = decimal value
    //%ld for signed long integer
    //%lld for long long integer
    return 0;
}

/* #include <stdio.h>
#include <limits.h>

int main()
{
    unsigned int var1 = 0;
    unsigned int var2 = UINT_MAX;
    //This would be for unsigned integers so that the range would start from 0 rather than the negative.
        //USHRT_MAX for short unsigned int

    printf("range of unsigned integer is from: %u to %u\n", var1, var2);
    //Have to use %u for unsigned integer.
        //%u = unsigned decimal value
        //%lu for unsigned long integer
        //%llu for unsigned long long integer
    return 0;
}
*/

//Now consider long long integers;
    //if sizeof(long int) = 4 bytes then sizeof(long long int) = 8 bytes
        //else
    //if if sizeof (long int) = 8 bytes then sizeof (long long int) = 8 bytes

    //Because if the max limit is 8 bytes, it cannot exceed.


