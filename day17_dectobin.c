#include <stdio.h>

int main()
{
    int decimal, binary = 0, base = 1, num, rem;
    printf("Enter the decimal number: ");
    scanf("%d", &decimal);

    num = decimal;
    while(decimal > 0)
    {
        rem = decimal % 2;
        binary = binary + rem * base;
        decimal = decimal / 2;
        base = base * 10;
    }
    printf("Binary equivalent of the decimal number %d is: %d\n", num, binary);
    return 0;


}
