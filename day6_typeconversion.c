#include <stdio.h>

int main() {
    char a = '5';
    // What would happen if a was instead, double a = 5.67
        // Then, it would be 5.67 + 9.00, where b turns into a float value
            // But because the result is displayed as an int, the .67 becomes truncated to get just 14.
    int b = 9;

    int result = a + b; // Adds ASCII value of '5' (53) + 9
    // If this was double, the result would be 14.67

    printf("ASCII value of '5' is: %d\n", a); // Prints: 53
    printf("Result of '5' + 9 is: %d\n", result); // Prints: 62

    return 0;
}

/*
    Long double
    Double
    Float
    Long
    Int
    Short
    Char

    THE DATATYPE THAT IS LOWER IN THE HIERARCHY IS ALWAYS CONVERTED TO THE ONE ABOVE.
    Lower is promoted to higher
*/

/*

/*
================================================================================
                    IMPLICIT TYPE CONVERSION (COERCION) IN C
================================================================================

1. WHAT IS IMPLICIT CONVERSION?
   - Also known as "automatic type conversion" or "coercion".
   - It happens when the compiler automatically converts a value of one data type
     into another type without you having to write any special code.

--------------------------------------------------------------------------------

2. FLOATING-POINT TO INTEGER CONVERSION (The example in your image)

   Code:
     int a = 5.67;
     printf("%d", a); // Prints: 5

   How the compiler handles this:
   - '5.67' is a floating-point literal (double by default).
   - 'a' is a variable of type 'int'.
   - Because an 'int' can ONLY hold whole numbers, C automatically truncates
     the decimal part (.67) and drops it entirely.
   - Note: C does NOT round 5.67 up to 6. It simply discards the fractional
     part, saving exactly '5' into 'a'.

--------------------------------------------------------------------------------

3. THE GENERAL RULES OF IMPLICIT CONVERSION:

   Rule A: Promotion (Safe / No Data Loss)
     - Converting a "smaller" type to a "larger" type.
     - Example: int -> float.
       int x = 5; float y = x; // y becomes 5.000000 (Safe, no information lost).

   Rule B: Demotion (Unsafe / Potential Data Loss)
     - Converting a "larger" type to a "smaller" type.
     - Example: float/double -> int.
       float x = 5.67; int y = x; // y becomes 5 (Decimal data is permanently lost).

--------------------------------------------------------------------------------

4. DEMONSTRATION CODE:

#include <stdio.h>

int main() {
    // Demotion: double to int (Truncation occurs)
    int a = 5.67;
    printf("Value of a: %d\n", a); // Prints: 5

    // Promotion: int to float (Safe conversion)
    int b = 12;
    float c = b;
    printf("Value of c: %f\n", c); // Prints: 12.000000

    return 0;
}

*/




/*
================================================================================
          EXPLICIT CASTING TO PREVENT INTEGER DIVISION TRUNCATION
================================================================================

1. THE PROBLEM IT SOLVES:
   - Ordinarily, writing '9 / 2' in C performs integer division.
   - The result would truncate (throw away) the decimal part, leaving you with 4.

--------------------------------------------------------------------------------

2. ANALYZING YOUR CODE:

     int a = 9;
     int b = 2;
     double result = (double)a / b;

   Let's trace exactly how the compiler evaluates '(double)a / b':

   Step A: Evaluate '(double)a' (Explicit Cast)
     - By writing '(double)a', you explicitly convert the value of 'a' from the
       integer 9 to the double 9.0.
     - Note: This does NOT change the variable 'a' itself (it remains an 'int'
       in memory); it only changes how its value is used in this expression.

   Step B: Perform the Division (Implicit Promotion)
     - The expression becomes: 9.0 / b (which is double / int).
     - Because one operand is now a double, C automatically promotes the second
       operand 'b' (2) to a double (2.0) so it can perform the division.
     - The calculation is now: 9.0 / 2.0.

   Step C: Store the Result
     - The division yields 4.5 (a double).
     - This value is stored in 'result'.

   Output:
     printf("%lf", result); // Prints: 4.500000

================================================================================


#include <stdio.h>

int main() {
    int a = 9;
    int b = 2;

    // Casting 'a' to double forces floating-point division
    double result = (double)a / b; // Evaluates to 9.0 / 2.0 = 4.5

    printf("%lf\n", result); // Prints: 4.500000

    return 0;
}

*/
