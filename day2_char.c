//Each character is represented by 8bits of information
    //ASCII Table

//Character variable is able to only hold one character at a time, therefore, it should be with single quotes ''

//char variable = 'N';
//char variable = 65;

#include <stdio.h>
int main()
{
    char var = 65;
    //change to 'A'
    printf("%c\n", var);
    //will print with 65 with %d
    return 0;
}
//Only difference between character and integer is char can only hold one byte of information, int can hold 2 or 4 bytes.
