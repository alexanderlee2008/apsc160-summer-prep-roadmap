//? :

/*
char result;
int marks;

if (marks > 33)
{
    result = 'p';
}
else
{
    result = 'f';
}

This can be written as bottom
*/
#include <stdio.h>
int main{

char result;
int marks;

result = (marks > 33) ? 'p' : 'f';
//(marks > 33) is a boolean expression, therefore it will return either true or false
//conditional expression, thus it is an rvalue, and the result is an lvalue
}


//ternary operator
