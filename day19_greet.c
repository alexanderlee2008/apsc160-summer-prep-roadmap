//main is the function that is called automatically
    //(void)
        //This program does not take command-line arguments
    //main(int argc, string argv[])
        //main can take 0 arguments or 2
            //if it takes two, the first is an integer and the second is an array of strings.

#include <cs50.h>
#include <stdio.h>

int main(int argc, string argv[])
{
   printf("hello, %s\n", argv[1]);
        //argv[0] would print the file name
}
// ./greet name
