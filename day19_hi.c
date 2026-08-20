#include <stdio.h>

int main(void)
{
    char c1 = 'H';
    char c2 = 'I';
    char c3 = '!';
    //if i was a string, it is an array of characters. so it would take 3 bytes per variable

    printf("%c%c%c\n", c1, c2, c3);
    //change it to %d to get ASCII value
}
//string is just an array of characters.
//printf knows to stop at the end of the array
    // \0
        //NUL character
        //represents the end of the string.
//This means that this string has 4 characters.

//For example if I had two strings, Hi! and Bye!, it would look like this
    //H I ! \0 B Y E ! \0
    //4 + 5 bytes since it auto compiles \0
