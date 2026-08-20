// Float, double, and long double, are used in representing fractional or real numbers.

//Float = 4 bytes --> IEEE 754 Single Precision Floating Point
//Double = 8 bytes --> IEEE 754 Double Precision Floating Point
//Long Double = 12 bytes --> Extended Precision Floating Point
    //But this is dependent on the system

/*
================================================================================
           NOTES: FIXED-POINT VS. FLOATING-POINT REPRESENTATION IN C
================================================================================

PART 1: FLOATING-POINT REPRESENTATION (Native to C)
--------------------------------------------------------------------------------
Floating-point numbers represent real numbers (fractions/decimals). They are
called "floating" because the decimal point can move (float) dynamically to
accommodate very large or very small numbers.

1. Types in C:
   - float:  32-bit (Single precision). Typically ~7 decimal digits of precision.
   - double: 64-bit (Double precision). Typically ~15 decimal digits of precision.

2. How it works (IEEE 754 Standard):
   Under the hood, it stores numbers in scientific notation using 3 parts:
   [ Sign Bit ] [ Exponent ] [ Mantissa (Fraction) ]
   - Example: 1.5 is stored roughly as +1.5 x 2^0

3. Pros & Cons:
   - Pros: Huge dynamic range (can store 0.000000001 and 1000000000.0 easily).
   - Cons: Prone to precision/rounding errors. Some numbers (like 0.1) cannot
     be represented perfectly in binary. Never use '==' to compare two floats!


PART 2: FIXED-POINT REPRESENTATION (Custom Implementation)
--------------------------------------------------------------------------------
Standard C does NOT have a native "fixed-point" data type. Instead, programmers
use standard integers (like 'int' or 'int32_t') and mentally "fix" a decimal
point at a specific bit position.

1. How it works:
   You store fractions by scaling them up by a fixed factor.
   - Decimal Scaling Example: Storing currency. Instead of float dollars = 1.99,
     you store int cents = 199. The decimal point is "fixed" 2 places in.
   - Binary Scaling (Q-Format): You use bit-shifting. For example, in Q16.16
     format (using a 32-bit int), the top 16 bits are the whole number, and
     the bottom 16 bits are the fraction.

2. Pros & Cons:
   - Pros: Extremely fast (uses integer math FPU/hardware is not required),
     100% predictable precision (no weird rounding errors like 0.1 + 0.2).
     Heavily used in embedded systems, game engines, and financial software.
   - Cons: Much smaller dynamic range. The programmer has to manually keep
     track of the scaling factor when multiplying or dividing.


PART 3: QUICK COMPARISON
--------------------------------------------------------------------------------
Feature           | Floating-Point             | Fixed-Point
------------------|----------------------------|--------------------------------
C Data Types      | float, double              | int, long, int32_t (scaled)
Hardware Needed   | FPU (Floating Point Unit)  | Standard ALU (Integer math)
Speed             | Slower (usually)           | Extremely Fast
Dynamic Range     | Massive                    | Limited by integer size
Precision Issues  | Yes (rounding errors)      | No (exact within its scale)

================================================================================
*/

#include <stdio.h>
#include <stdint.h> // For fixed-width integers

int main() {
    // --- DEMO 1: THE FLOATING POINT PRECISION PROBLEM ---
    printf("=== Demo 1: Floating-Point Precision ===\n");

    float a = 0.1f;
    float b = 0.2f;
    float sum = a + b;

    // You might expect 0.3, but binary floating point can't store 0.1 perfectly.
    // We print to 8 decimal places to reveal the hidden error.
    printf("0.1 + 0.2 as float: %.8f\n\n", sum);


    // --- DEMO 2: BASIC FIXED-POINT (Decimal Scaling) ---
    printf("=== Demo 2: Fixed-Point (Base 10 Scaling) ===\n");

    // Instead of float price = 1.99; we scale by 100 to use an integer.
    int price_item1_cents = 199; // $1.99
    int price_item2_cents = 250; // $2.50

    int total_cents = price_item1_cents + price_item2_cents;

    // To print it normally, we divide by the scaling factor (100)
    printf("Total Price (Fixed Point): $%d.%02d\n\n",
           total_cents / 100,  // The whole number part
           total_cents % 100); // The fractional part (remainder)


    // --- DEMO 3: BINARY FIXED-POINT (Q8.8 Format) ---
    printf("=== Demo 3: Fixed-Point (Q8.8 Binary Scaling) ===\n");

    // In Q8.8, we use a 16-bit int. 8 bits for whole number, 8 bits for fraction.
    // The scaling factor is 2^8 (which is 256).
    const int SCALE_FACTOR = 256;

    // Let's store the number 2.5
    // 2.5 * 256 = 640. So 640 represents 2.5 in our fixed-point system.
    int16_t fixed_val1 = 640;
    int16_t fixed_val2 = 640;

    // Addition is standard integer addition (super fast!)
    int16_t fixed_sum = fixed_val1 + fixed_val2;

    // Convert back to float just to prove it worked for printing
    float real_sum = (float)fixed_sum / SCALE_FACTOR;

    printf("Q8.8 internal integer value: %d\n", fixed_sum);
    printf("Converted back to float: %.2f\n", real_sum);

    return 0;
}
