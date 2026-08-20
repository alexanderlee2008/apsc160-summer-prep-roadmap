// Name: Alexander Lee
// Student #: 57803926
// Purpose: Day 1 of APSC 160 Prep


//Printing lives in a library called stdio.h--> meaning standard input/output.
#include <stdio.h>
//#include is a command that runs before compiling. It says to "copy-paste all the tools from this library in here". No #include = no printf existence.


//main is the entry point. The execution starts at main.
int main(void)
//int means: "This function will hand back a whole number when it finishes." A signal to operating system: 0 = working, anything else = error code.
//void = function takes no inputs. What is inside parentheses is how to pass data. main typically takes nothing.
{
    printf("Hello, Engineer!\n");
    //"print formatted" Feed into double quotes to get it on the screen
    //\n means newline character. Moves cursor to next line. While 2 characters, it is one special instruction. If not used, see p3.
    return 0; //semicolon means the statement has ended. Lets the compiler know that the instruction is done and can move to the next.
    //Sends the value 0 back out of main, fulfilling the promise made by int main. Programs message to say "im done".
}
//{} is body, everything the function does is within the curly braces.
