/*

while(expression)
//if expression is true, statement gets evaluated
//this is why if you put while(true), it is a forever loop
{
    Statement1;
    Statement2;
        .
        .
        .
}

*/

#include <stdio.h>

int main()
{
    int i = 3;
    while(i > 0)
    {
        printf("%d\n", i);
        i--;
    }
}
