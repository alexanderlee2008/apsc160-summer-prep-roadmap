/*
 * DAY 14 — NESTED LOOPS
 * =======================================================
 * A nested loop = a loop inside another loop.
 * The OUTER loop controls the "big" steps (usually rows).
 * The INNER loop runs COMPLETELY, start to finish,
 * for every SINGLE step of the outer loop.
 *
 * Rule of thumb:
 *   outer loop  -> rows
 *   inner loop  -> columns (what happens within one row)
 *
 * If outer runs N times and inner runs M times,
 * the inner body executes N * M times total.
 * =======================================================
 */

#include <stdio.h>

int main(void)
{
    // ---------------------------------------------------
    // EXAMPLE 1: Basic nested loop — just see the pattern
    // ---------------------------------------------------
    printf("Example 1: outer/inner trace\n");
    for (int i = 1; i <= 3; i++)          // outer loop: rows 1..3
    {
        for (int j = 1; j <= 3; j++)      // inner loop: cols 1..3 (resets every time!)
        {
            printf("i=%d j=%d   ", i, j);
        }
        printf("\n");                     // newline AFTER inner loop finishes = end of row
    }

    printf("\n");

    // ---------------------------------------------------
    // EXAMPLE 2: Right-triangle of asterisks (Day 14 project)
    // ---------------------------------------------------
    // Row 1 -> 1 star
    // Row 2 -> 2 stars
    // Row i -> i stars
    printf("Example 2: right triangle\n");
    int rows = 5;

    for (int i = 1; i <= rows; i++)       // controls which row we're on
    {
        for (int j = 1; j <= i; j++)      // inner bound depends on i — this is the key trick
        {
            printf("*");
        }
        printf("\n");                     // move to next row after printing stars
    }

    printf("\n");

    // ---------------------------------------------------
    // EXAMPLE 3: Inverted right-triangle
    // ---------------------------------------------------
    printf("Example 3: inverted triangle\n");
    for (int i = rows; i >= 1; i--)       // count DOWN instead of up
    {
        for (int j = 1; j <= i; j++)
        {
            printf("*");
        }
        printf("\n");
    }

    printf("\n");

    // ---------------------------------------------------
    // EXAMPLE 4: Multiplication table using nested loops
    // (ties back to Day 13's project)
    // ---------------------------------------------------
    printf("Example 4: multiplication table (5x5)\n");
    for (int i = 1; i <= 5; i++)
    {
        for (int j = 1; j <= 5; j++)
        {
            printf("%4d", i * j);         // %4d = right-align in 4 spaces, keeps columns lined up
        }
        printf("\n");
    }

    return 0;
}

/*
 * COMMON MISTAKES TO WATCH FOR:
 * -------------------------------------------------------
 * 1. Reusing the same loop variable name (i) in both loops.
 *    Always use a DIFFERENT variable for inner loop (j, k, etc.)
 *    or you'll silently break the outer loop.
 *
 * 2. Forgetting printf("\n") after the inner loop ends —
 *    everything prints on one line instead of rows.
 *
 * 3. Putting printf("\n") INSIDE the inner loop by accident —
 *    you get a newline after every single star instead of
 *    after every row.
 *
 * 4. Off-by-one errors: <= vs < changes whether you get
 *    n or n-1 iterations. Trace it by hand if unsure.
 *
 * EXAM TIP:
 * -------------------------------------------------------
 * When APSC gives you a shape to print, always ask:
 *   - What controls the ROW? -> outer loop
 *   - What controls how many things print PER row? -> inner loop
 *   - Does the inner bound depend on i? (triangles: yes,
 *     squares/rectangles: no, it's a fixed number)
 */
