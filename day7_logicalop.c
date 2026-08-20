//Logical Operators

// && - and
    //returns true whene all the conditions under consideration are true and return false when any one or more than one condition is false.
    /*
        int a = 5;

        if (a == 5 && a != 6 && a <= 56 && a > 4)
        {
            printf("Welcome");
        }
    */


// || - or
    //returns true when one or more than one condition under consideration is true and returns false when all conditions are false.
    /*
         int a = 5;

        if (a != 5 || a == 6 || a >= 56 || a > 4)
        {
            printf("Welcome");
        }
    */


// ! - not
    //used to complement the condition under consideration.
    //returns true when condition is false and returns false when condition is true.
    /*
        int a = 5;

        if (!(a ==6))
        {
            printf("Welcome");
        }
    */



//Short circuit in Logical Operators
    //Short circuit in case of &&: simply means if there is a condition anywhere in the expression that returns false, then the rest of the conditions after that will not be evaluated.
    /*
        #include <stdio.h>

        int main() {
            int a = 5, b = 3;
            int incr;

            incr = (a < b) && (b++); // Short-circuits! (b++) is never executed.

            printf("%d\n", incr); // Prints: 0
            printf("%d\n", b);    // Prints: 3 (unaffected by the skipped b++)

            return 0;
    */
    /*
        #include <stdio.h>

        int main() {
            int a = 5, b = 3;
            int incr;

            // Left side is TRUE (5 > 3), so right side (b++) runs!
            incr = (a > b) && (b++);

            printf("%d\n", incr); // Prints: 1
            printf("%d\n", b);    // Prints: 4

            return 0;
    */


    //Short circuit in case of ||: simply means if there is a condition anywhere in the expression that returns True, then the rest of the conditions after that will not be evaluated.
    /*
        #include <stdio.h>

        int main() {
            int a = 5, b = 3;
            int incr;

            // Left side is TRUE (5 > 3), so logical OR short-circuits. (b++) never runs.
            incr = (a > b) || (b++);

            printf("%d\n", incr); // Prints: 1
            printf("%d\n", b);    // Prints: 3 (unaffected by the skipped b++)

            return 0;
    */



/*

    > Greater than
    < Less than
    == Equal to
    >= Greater than or equal to
    <= Less than or equal to
    != Not equal to

*/
