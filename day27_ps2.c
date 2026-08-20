#include <stdio.h>

void print_hashes(int n);

int main(void)
{
    int height;
    do
    {
        printf("How tall should the pyramids be: ");
        scanf("%d", &height);
        if(height <= 0 || height > 8)
        {
            printf("TRY AGAIN\n");
        }
    }
    while(height <= 0 || height > 8);

        int i;
        for(i = 1; i <= height; i++)
        {
            int sum;
            sum = height - i;
            int j;
            for(j = 0; j < sum; j++)
                {
                    printf(" ");
                }

            print_hashes(i);

            printf("  ");

            print_hashes(i);

            printf("\n");
        }

    return 0;
}

void print_hashes(int n)
{
    int k;
    for(k = 0; k < n; k++)
        {
            printf("#");
        }
}
