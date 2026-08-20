#include <stdio.h>

int main(void)
{
    int score1 = 72;
    int score2 = 73;
    int score3 = 33;

    printf("Average %f\n", (score1 + score2 + score3) / 3.0);
    //by turning 3 to 3.0, I turn it into a float arithmetic
}

//since float takes precedence, the int gets brought up to a float during the arithmetic
