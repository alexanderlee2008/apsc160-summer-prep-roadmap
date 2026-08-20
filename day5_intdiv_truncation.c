/*
================================================================================
                    INTEGER DIVISION & TRUNCATION IN C
================================================================================

1. THE RULE:
   - In C, when you divide an integer by an integer, the result MUST be an integer.
   - Any fractional/decimal part is completely cut off. This is called TRUNCATION.
   - C does NOT round to the nearest whole number; it simply throws away the decimals.

   Formula:  integer / integer = integer  (decimals discarded!)

--------------------------------------------------------------------------------

2. TRUNCATION EXAMPLES:

   Expression  | Real Math Value | C Result | Explanation
   ------------|-----------------|----------|-----------------------------------
   4 / 9       | 0.4444...       | 0        | Decimals (.4444) are discarded.
   9 / 4       | 2.25            | 2        | Decimals (.25) are discarded.
   -9 / 4      | -2.25           | -2       | Truncates toward zero.

--------------------------------------------------------------------------------

3. THE COMMON PITFALL (And how to fix it):

   Even if you store the result in a 'float', performing division with two
   integers first will still cause truncation before the assignment happens!

   Wrong:
     float result = 4 / 9;
     // 1. C evaluates (4 / 9) using integer division, which equals 0.
     // 2. It saves 0 into the float, resulting in: 0.000000

   Right (Use floating-point literals):
     float result = 4.0 / 9.0;  // float / float = float (Result: 0.444444)

     - OR, if using variables, use "Type Casting" to temporarily convert them:
     float result = (float)a / b;

================================================================================
*/

/*
================================================================================
           DEMONSTRATION: INTEGER DIVISION, TRUNCATION, & CASTING
================================================================================
*/

#include <stdio.h>

int main(void)
{
    int a = 5;
    int b = 2;

    printf("====================================================\n");
    printf("         INTEGER DIVISION & TRUNCATION DEMO         \n");
    printf("====================================================\n\n");

    // -------------------------------------------------------------------------
    // CASE 1: Standard Integer Division (Truncation)
    // -------------------------------------------------------------------------
    // Reasoning: 'a' and 'b' are both integers.
    // In C, integer / integer ALWAYS yields an integer.
    // 5 / 2 mathematically is 2.5, but the .5 is completely thrown away.
    int int_division = a / b;
    printf("1. Standard Integer Division:\n");
    printf("   Formula:  %d / %d\n", a, b);
    printf("   Result:   %d  (Notice how the .5 is truncated!)\n\n", int_division);


    // -------------------------------------------------------------------------
    // CASE 2: The Trap — Storing Integer Division in a Float
    // -------------------------------------------------------------------------
    // Reasoning: Beginners often think "If I store it in a float, I'll get 2.5."
    // However, C evaluates the right side of the '=' first.
    // 1. It calculates (a / b) using integer rules, which results in 2.
    // 2. It then converts that 2 into a float (2.00) to store it in 'bad_float'.
    // The decimal precision was already lost before the assignment!
    float bad_float = a / b;
    printf("2. The Trap (Assigning integer division to a float):\n");
    printf("   Formula:  float result = %d / %d;\n", a, b);
    printf("   Result:   %.2f  (The precision was lost BEFORE saving it!)\n\n", bad_float);


    // -------------------------------------------------------------------------
    // CASE 3: The Solution — Explicit Type Casting
    // -------------------------------------------------------------------------
    // Reasoning: To get the true decimal result, at least one operand must be a float.
    // By putting '(float)' in front of 'a', we temporarily force C to treat 'a' as 5.0.
    // Since 'a' is now a float, C automatically promotes 'b' to a float as well.
    // Formula: float / float = float  (5.0 / 2.0 = 2.5)
    float good_float = (float)a / b;
    printf("3. The Solution (Using Type Casting):\n");
    printf("   Formula:  float result = (float)%d / %d;\n", a, b);
    printf("   Result:   %.2f  (Correct! Real decimal value preserved.)\n", good_float);

    printf("\n====================================================\n");

    return 0;
}
