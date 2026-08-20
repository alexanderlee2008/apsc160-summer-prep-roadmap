#include <stdio.h>

int main(void)
{
    float celsius;

    printf("What is the temperature in Celsius: ");
    //scanf means it scans/reads input from the standard input (usually your keyboard).
    scanf("%f", &celsius);
    /*
1. WHAT IS IT?
   - The '&' symbol is the "Address-of" operator.
   - It tells the computer to get the MEMORY ADDRESS (where a variable lives)
     instead of the VALUE stored inside it.

--------------------------------------------------------------------------------

2. THE HOUSE ANALOGY 🏠
   Imagine your computer's memory is a massive street:

   - 'celsius'  --> Represents the PERSON living inside the house (the data).
   - '&celsius' --> Represents the STREET ADDRESS of the house (where it is).

--------------------------------------------------------------------------------

3. WHY DOES 'scanf' NEED IT?
   - When you use 'printf', you only need the VALUE (the person) to display it.
   - When you use 'scanf', you are asking the computer to deliver a new package.
     The delivery driver ('scanf') doesn't care who is inside right now; they
     need the exact STREET ADDRESS ('&celsius') to drop the new data off.

   Wrong: scanf("%f", celsius);  <-- Passing the person. (Crash / Seg Fault)
   Right: scanf("%f", &celsius); <-- Passing the address. (Works perfectly!)
*/

    float fahrenheit = (celsius * 1.8) + 32;

    printf("The temperature is %.2f degrees in fahrenheit\n", fahrenheit);
    return 0;
}
