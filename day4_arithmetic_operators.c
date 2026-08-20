// + : Additiom
// - : Subtraction
// * : Multiplication
// / : Division
// % : Modulus
    //Binary Operators, meaning two operands are required to perform operation.
        //An operand is the value, variable, or data that an operator acts upon.

#include <stdio.h>

int main() {
    int a, b;
    printf("Enter the first number\n");
    scanf("%d", &a);
    printf("Enter the second number\n");
    scanf("%d", &b);

    printf("a / b = %d\n", a/b);
    printf("a %% b = %d\n", a%b);
    return 0;
}

/*
================================================================================
                    C OPERATOR PRECEDENCE & ASSOCIATIVITY
================================================================================

   Precedence determines the order in which operators are evaluated.
   Associativity determines the order when operators have the SAME precedence.

   PRECEDENCE      OPERATORS             ASSOCIATIVITY
   -----------------------------------------------------
   1. HIGHEST      * (mult), / (div), % (mod)   |  Left to right
   2. LOWEST       + (add),  - (sub)            |  Left to right

--------------------------------------------------------------------------------
   EXAMPLE:
   int result = 5 + 3 * 4;

   - '*' has HIGHER precedence than '+'.
   - 3 * 4 is evaluated first (12).
   - Then 5 + 12 is evaluated.
   - result = 17.
================================================================================
*/

/*

#include <stdio.h>

int main() {
    int a = 2, b = 3, c = 4, d = 5;
    printf("a * b / c = %d\n", a*b/c);
    printf("a + b - c = %d\n", a+b-c);
    printf("a + b * d - c %% a = %d\n", a+b*d-c%a);
    return 0;
}

*/

