#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int n;
    while (true)
    {
        int n = get_int("What's n? ");
        if (n < 0)
        //could also write as if (n >= 0)
            //{ break; }
        {
            continue;
        }
        else
        {
            break;
        }

    for (int i = 0; i < n; i++)
    {
        printf("meow\n");
    }
}
