#include <stdio.h>

int main(void)
{
    char sentence[] = "penis";
    int score = 0;
    int i;
    for(i = 0; sentence[i] != '\0'; i++)
    {

        if(sentence[i] == 'a' || sentence[i] == 'e' || sentence[i] == 'i' || sentence[i] == 'o' || sentence[i] == 'u')
        {
            score++;
        }
    }

    printf("Your score is %d\n", score);

    return 0;
}
