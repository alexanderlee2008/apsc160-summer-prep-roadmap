#include <stdio.h>

int main()
{

int choice;
    do
    {
        printf("Menu\n");
        printf("1. Option Penis\n");
        printf("2. Option Todger\n");
        printf("3. Option Scortum\n");
        printf("Quit\n");
        printf("What option do you choose: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("You chose A\n");
                break;
            case 2:
                printf("You chose B\n");
                break;
            case 3:
                printf("Quitting...\n");
                break;
            default:
                printf("Invalid choice, try again\n");
        }
    }
    while (choice != 3);

    return 0;
}
