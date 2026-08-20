    #include <stdio.h>
    #include <cs50.h>

    int main(void)
    {
        string name = get_string("What's your name? ");
        printf("hello, world\n");
    }

//make is a command
//the compiler we have been using is clang
//make automates clang
    // ./a.out

//after adding cs.50.h
    //clang hello.c -lcs50
    //then you can say a.out

//command-line arguments
    //code hello.c, the command like argument is "hello.c"

//clang -o hello hello.c -lcs50
    // -o hello is a command-line arguement to name the program anything
    //this is what make "automates"
