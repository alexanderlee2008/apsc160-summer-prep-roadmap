/* while

int i = 0;
while(i > 0)
{
    printf("%d", i);
    i--;
}

No output */

/* do-while

int i = 0;
do
{
    printf("%d", i);
    i--;
}
while(i > 0);
//An important thing to note is that a do while requires a semi-colon afterwards.

Output is 0 */

//When you write a program which allows user to enter an integer until they enter a value zero.
/*

int n;
printf("Enter an integer\n");
scanf("%d", &n);

while (n != 0)
{
    printf("Enter an integer\n");
    scanf("%d", &n);
}

printf("You are out of the loop");

*/

/*

int n;
do
{
    printf("Enter an integer\n");
    scanf("%d", &n);
} while (n != 0); // Note: A do-while loop requires a semicolon after the while condition

printf("You are out of the loop");

*/
