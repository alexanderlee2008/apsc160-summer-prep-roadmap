#include <stdio.h>

int main()
{
    long double percentage;
    printf("What is your current grade percentage (eg. 90): ");
    scanf("%Lf", &percentage);

    while (percentage < 0 || percentage > 100)
    {
    printf("Invalid. Try again: ");
    scanf("%Lf", &percentage);
    }
    if (percentage >= 90)
    {
        printf("Your GPA is 4.33 (A+)\n");
    }
    else if (percentage >= 85)
    {
        printf("Your GPA is 4.00 (A)\n");
    }
    else if (percentage >= 80)
    {
        printf("Your GPA is 3.67 (A-)\n");
    }
    else if (percentage >= 76)
    {
        printf("Your GPA is 3.33 (B+)\n");
    }
    else if (percentage >= 72)
    {
        printf("Your GPA is 3.00 (B)\n");
    }
    else if (percentage >= 68)
    {
        printf("Your GPA is 2.67 (B-)\n");
    }
    else if (percentage >= 64)
    {
        printf("Your GPA is 2.33 (C+)\n");
    }
    else if (percentage >= 60)
    {
        printf("Your GPA is 2.00 (C)\n");
    }
    else if (percentage >= 55)
    {
        printf("Your GPA is 1.67 (C-)\n");
    }
    else if (percentage >= 50)
    {
        printf("Your GPA is 1.00 (D)\n");
    }
    else
    {
        printf("Your GPA is 0.00 (F)\n");
    }
}
