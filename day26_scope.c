// Scope = Lifetime of a variable
    //The area under which a variable is applicable or alive.
    //A block or a region where a variable is declared, defined and used and when a block or a region ends, variable is automatically destroyed.

//Example 1:
#include <stdio.h>

int main() {
    // Scope of this variable is within main() function only. hterefore called LOCAL to main() function.
    int var = 34;
    printf("%d", var);
    return 0;
}

int fun()
{
    // Trying to access variable 'var' outside main() function
    // Not in scope
    printf("%d", var);
}

//Example 2:
#include <stdio.h>

int main() {
    int var = 3;
    int var = 4;
    // Refinition of a value wihtin a same block is not allowed.
    printf("%d\n", var);
    printf("%d", var);
    return 0;
}

//Example 3:
#include <stdio.h>

int main() {
    int var = 3;
    {
        //Same overarching block but this variable is declared inside another block
        int var = 4;
        printf("%d\n", var);
    }
    printf("%d", var);
    return 0;
}

//Example 4:
#include <stdio.h>
int fun();

int var = 10;
// OUtside of all functions. Thus, it is the GLOBAL variable

int main() {
    int var = 3;
    printf("%d\n", var);
    fun();
    return 0;
}

int fun()
{
    printf("%d", var);
}
