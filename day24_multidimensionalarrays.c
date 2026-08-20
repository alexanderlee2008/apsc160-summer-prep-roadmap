//float x[3][4];
//Here, x is a two-dimensional (2d) array. The array can hold 12 elements. You can think the array as a table with 3 rows and each row has 4 columns.

// C program to store temperature of two cities of a week and display it.
#include <stdio.h>

const int CITY = 2;   // number of rows -> 2 cities
const int WEEK = 7;   // number of columns -> 7 days per city

int main()
{
  // Declares a 2D array: 2 rows (cities) x 7 columns (days)
  // Think of it as a table: temperature[row][col]
  int temperature[CITY][WEEK];

  // OUTER loop moves through each ROW (each city)
  for (int i = 0; i < CITY; ++i)
  {
    // INNER loop moves through each COLUMN in that row (each day)
    for (int j = 0; j < WEEK; ++j)
    {
      printf("City %d, Day %d: ", i + 1, j + 1);

      // &temperature[i][j] means "store the input value
      // at row i, column j" -- the & gives scanf the memory
      // address to write into
      scanf("%d", &temperature[i][j]);
    }
    // when the inner loop finishes, i increments -> move to next row (city)
  }

  printf("\nDisplaying values: \n\n");

  // Same nested-loop pattern, but reading instead of writing
  for (int i = 0; i < CITY; ++i)       // for each city (row)
  {
    for (int j = 0; j < WEEK; ++j)     // for each day (column) in that city
    {
      // temperature[i][j] reads the value stored at row i, col j
      printf("City %d, Day %d = %d\n", i + 1, j + 1, temperature[i][j]);
    }
  }

  return 0;
}

