#include <stdio.h>

int main()
{
    int decimal = 0, binary, base = 1, rem;
    printf("Enter the binary number: ");
    scanf("%d", &binary);
    //binary == 1001 for this example

    while(binary != 0)
    {
        rem = binary % 10;
        //1001%10 == 1. So rem = 1
        decimal = decimal + rem * base;
        //multiply by weight. First weight we know is 1
        //so decimal = 1 first time through
        binary = binary / 10;
        //Now since we need to get the next bit, we truncate the first bit by dividing by 10
        //quotient will be 100 in this case
        base = base * 2;
        //multiply by its base by 2, since it goes up by 2^0 to 2^1
    }
    printf("Decimal equivalent of the binary number %d is: %d\n", binary, decimal);
    return 0;
}
