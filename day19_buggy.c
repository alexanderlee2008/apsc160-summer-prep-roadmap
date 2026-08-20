#include <stdio.h>

int main(void)
{
    for (int i = 0; i <= 3; i++)
    //change should be i = 1 or i < 3
    {
        printf("i is %i\n", i);
        //using printf to see the issue with having 4 blocks instead of 3
        printf("#\n");
    }
}
