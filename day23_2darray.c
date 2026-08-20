//Syntax
    //data_type name_of_array[x][y];
        //x and y represents the size of the array
//Array of arrays
    //combination of multiple arrays

//lets use int arr[4][5] as an example
    //this would mean that there are 4 1D arrays which consist of 5 blocks each
        //4 * 5
        //A matrix
    //sizeof arr[4][5] = 4 * 5 = 20 elements
        // == 20 * 4 = 80 bytes

//this means that the first is the # of rows and the second is the # of columns


/*

HOW TO INITIALIZE TWO DIMENSIONAL ARRAYS

METHOD 1:
    int a[2][3] = {1, 2, 3, 4, 5, 6} // sometimes confusing so method 2 is better

METHOD 2:
    int a[2][3] = {{1, 2, 3}, {4, 5, 6}}


HOW TO ACCESS 2D ARRAY ELEMENTS

example:
    We can access elements stored in 1st row and 2nd column of array above
        a[0][1]


HOW TO PRINT 2D ARRAY ELEMENTS

1D array elements can be printed using single for loop

int a[5] = {1, 2, 3, 4, 5};

for(i=0; i<5; i++)
{
    printf("%d ", a[i]);
}

2D array elements can be printed using two nested for loops

int a[2][3] = {{1, 2, 3},
               {4, 5, 6}};

for(i=0; i<2; i++)
{
    for(j=0; j<3; j++)
    {
        printf("%d ", a[i][j]);
    }
}
*/
