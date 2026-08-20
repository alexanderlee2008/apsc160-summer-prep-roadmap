/*
================================================================================
           COMPREHENSIVE GUIDE: SIGNED, UNSIGNED, AND OVERFLOW IN C
================================================================================

PART 1: THE BASICS
--------------------------------------------------------------------------------
- A 'char' in C occupies exactly 1 byte (8 bits) of memory.
- 8 bits can represent 256 (2^8) distinct binary patterns (from 00000000 to 11111111).
- How these 256 states are interpreted depends entirely on whether the variable
  is signed or unsigned.


PART 2: SIGNED VS. UNSIGNED CHAR
--------------------------------------------------------------------------------
1. SIGNED CHAR:
   - Range: -128 to 127
   - Uses "Two's Complement" representation. The most significant (leftmost) bit
     acts as a sign weight (-128 instead of +128).
   - Standard ASCII characters (0 to 127) fit perfectly here.

2. UNSIGNED CHAR:
   - Range: 0 to 255
   - All 8 bits contribute to a positive value. There are no negative numbers.
   - Ideal for raw memory buffers, image pixels (RGB 0-255), and binary data.

3. THE PLAIN 'char':
   - Crucial detail: The bare 'char' keyword is compiler-dependent!
   - Some compilers treat it as signed by default; others treat it as unsigned.
   - Best Practice: Use plain 'char' for text characters (like 'A'), but use
     explicit 'signed char' or 'unsigned char' when using them as 1-byte numbers.


PART 3: QUICK REFERENCE TABLE
--------------------------------------------------------------------------------
Type             | Size   | Range          | Print Specifier
-----------------|--------|----------------|----------------
signed char      | 1 Byte | -128 to 127    | %d (as integer) or %c (as character)
unsigned char    | 1 Byte | 0 to 255       | %u (as integer) or %c (as character)
char             | 1 Byte | (Platform-dep) | %c (standard character representation)


PART 4: WRAPAROUND & INTEGER OVERFLOW (Why 129 becomes -127)
--------------------------------------------------------------------------------
When you assign a value outside of a signed char's range (-128 to 127), it doesn't
cause a crash; instead, it "wraps around" like a clock.

A. The "Clock" Visualization:
   Once you exceed the upper limit (127), the value jumps straight to the minimum
   limit (-128) and continues counting upward from there:

      126  -->  127  -->  (Limit reached! Wraps to negative)
                |
                v
      -126 <-- -127 <-- -128

   * 127 is the maximum positive value.
   * 128 wraps to -128.
   * 129 wraps to -127.
   * 130 wraps to -126.

B. The Binary Math (Under the Hood):
   The number 129 in binary is: 10000001

   - As an 'unsigned char' (all bits positive):
     (1 * 128) + (0 * 64) + ... + (1 * 1) = 129

   - As a 'signed char' (the leftmost bit is negative: -128):
     (-1 * 128) + (0 * 64) + ... + (1 * 1) = -128 + 1 = -127

================================================================================
*/

#include <stdio.h>

int main() {
    // --- PART 1: Character vs. Number Printing ---
    printf("=== Part 1: Printing Representation ===\n");
    char character = 65; // 'A' in ASCII
    printf("Using %%c: %c\n", character); // Prints: A
    printf("Using %%d: %d\n\n", character); // Prints: 65


    // --- PART 2: Unsigned vs. Signed Behavior ---
    printf("=== Part 2: Signed vs Unsigned ===\n");
    signed char   s_val = 120;
    unsigned char u_val = 120;

    printf("Signed char:   %d\n", s_val); //Prints: 120
    printf("Unsigned char: %u\n\n", u_val); //Prints: 120


    // --- PART 3: Overflow / Wraparound Demo ---
    printf("=== Part 3: Wraparound / Overflow Demo ===\n");

    // Assigning values that exceed the signed limit (127)
    signed char overflow_128 = 128;
    signed char overflow_129 = 129;
    signed char overflow_130 = 130;

    printf("Storing 128 in signed char: %d\n", overflow_128); // Prints -128
    printf("Storing 129 in signed char: %d\n", overflow_129); // Prints -127
    printf("Storing 130 in signed char: %d\n", overflow_130); // Prints -126

    return 0;
}
