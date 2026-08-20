//Associativity can only help if there are two or more operators of same precedence and not when there is just one operator.

/*
================================================================================
                      C OPERATOR PRECEDENCE REFERENCE TABLE
================================================================================

   This table shows the order of evaluation (Precedence) from highest to lowest,
   along with their associativity (Left-to-Right or Right-to-Left).

   CATEGORY               | OPERATORS                        | ASSOCIATIVITY
   -----------------------|----------------------------------|------------------
   Parenthesis/brackets   | () [] -> . ++ --                 | Left to right
   Unary                  | ! ~ ++ -- + - * & (type) sizeof  | Right to left
   Multiplicative         | * / %                            | Left to right
   Additive               | + -                              | Left to right
   Bitwise Shift          | << >>                            | Left to right
   Relational             | < <= > >=                        | Left to right
   Equality               | == !=                            | Left to right
   Bitwise AND            | &                                | Left to right
   Bitwise XOR            | ^                                | Left to right

--------------------------------------------------------------------------------
   *Note: Under Unary, '++' and '--' are prefix operators (e.g., ++x).
          Under Parenthesis/brackets, they are postfix operators (e.g., x++).
================================================================================
*/


/*
================================================================================
              HOW THE COMPILER PARSES FUNCTION CALLS (PRECEDENCE)
================================================================================

1. THE OPERATORS IN PLAY:
   - '()' --> The function call operator (Very HIGH precedence).
   - '='  --> The assignment operator    (Very LOW precedence).

--------------------------------------------------------------------------------

2. THE ACTUAL CASE:
   Code:
     int var = fun();

   How the compiler evaluates this:
   - Because '()' has a much higher precedence than '=', the '()' binds to 'fun'
     first.
   - 'fun' is successfully treated as a function operand, executed, and its
     returned value is then assigned to 'var'.

   Equivalent Explicit Grouping:
     int var = (fun());  // 'fun()' executes first, then assignment '=' occurs.

--------------------------------------------------------------------------------

3. THE HYPOTHETICAL CASE (If '=' had higher precedence):
   What if the assignment operator '=' had a higher precedence than '()'?
   - The '=' would bind 'var' and 'fun' together first.
   - 'fun' would be treated as a plain variable instead of a function.
   - The '()' would be left hanging on the outside.

   Equivalent Hypothetical Grouping:
     int (var = fun)();  // Assigns 'fun' to 'var' first, then tries to call it.

================================================================================
*/


/*
================================================================================
          MEMBER ACCESS & INCREMENT/DECREMENT OPERATOR RULES
================================================================================

1. MEMBER ACCESS OPERATORS ( ->  and  . )
   - Operators: '->' (arrow) and '.' (dot)
   - Purpose: Used to access the individual members of structures (structs).
   - Note: Structs are custom, user-defined data types discussed later in C.

--------------------------------------------------------------------------------

2. POSTFIX VS. PREFIX INCREMENT/DECREMENT ( ++  and  -- )

   A. Precedence:
      - Postfix operators (e.g., x++, x--) have HIGHER precedence than
        prefix operators (e.g., ++x, --x).

   B. Associativity:
      - Postfix operators group from LEFT TO RIGHT.
      - Prefix operators group from RIGHT TO LEFT.

--------------------------------------------------------------------------------

3. QUICK COMPARISON TABLE:

   Operator Type | Syntax      | Precedence | Associativity
   --------------|-------------|------------|------------------
   Postfix       | x++  or x-- | Higher     | Left to Right (L to R)
   Prefix        | ++x  or --x | Lower      | Right to Left (R to L)

================================================================================
*/


/*
================================================================================
                C OPERATOR PRECEDENCE REFERENCE TABLE (CONTINUED)
================================================================================

   This table continues the list of C operators from highest to lowest precedence,
   completing the list with the lowest-precedence operators (like Comma).

   CATEGORY               | OPERATORS                        | ASSOCIATIVITY
   -----------------------|----------------------------------|------------------
   Bitwise OR             | |                                | Left to right
   Logical AND            | &&                               | Left to right
   Logical OR             | ||                               | Left to right
   Conditional (Ternary)  | ? :                              | Right to left
   Assignment             | = += -= *= /= %= &= ^= |= <<= >>= | Right to left
   Comma                  | ,                                | Left to right

--------------------------------------------------------------------------------
   *Note: The Comma operator ',' has the absolute LOWEST precedence in C.
================================================================================
*/
