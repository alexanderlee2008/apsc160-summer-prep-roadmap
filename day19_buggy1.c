#include <cs50.h>
#include <stdio.h>

void print_column(int height);

int main(void)
//breakpoint is where the code will break
{
    int h = get_int("Height: ");
    print_column(h);
}

void print_column(int height)
{
    for (int i = 0; i <= height; i++)
    //use the debugger to pause and work through things to understand what the problem may be
    //change <= sign to <
    //step over goes to next operating thing
    //step into is what happens next
    {
        printf("#\n");
    }
}
