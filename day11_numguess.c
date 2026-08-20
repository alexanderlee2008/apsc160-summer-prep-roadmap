#include <stdio.h>

int main()
{
    int guess;
    printf("Try to guess what number I am thinking\n");
    printf("What number do you choose: ");
    scanf("%d", &guess);

    int i = 67;
    while(guess != i)
    {
        if(guess > i)
        {
            printf("Lower. Choose a lower number: ");
            scanf("%d", &guess);
        }
        else if(guess < i)
        {
            printf("Higher. Choose a higher number: ");
            scanf("%d", &guess);
        }
    }
    if(guess == i)
    {
        printf("You guessed correctly!\n");
    }

}
