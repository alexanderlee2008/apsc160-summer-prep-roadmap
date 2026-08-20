#include <stdio.h>

int main(void)
{
    int conversion_type;
    float output, units;
    printf("The options include:\n1. km to mile\n2. mile to km\n3. kg to pound\n4. pound to kg\n");
    scanf("%d", &conversion_type);
    printf("What units would you like to convert\n");
    scanf("%f", &units);


    switch(conversion_type)
    {
        case 1:
            output = units * 0.621371;
            printf("%.2f km is %.2f miles\n", units, output);
            break;
        case 2:
            output = units / 0.621371;
            printf("%.2f miles are %.2f km\n", units, output);
            break;
        case 3:
            output = units * 2.20462;
            printf("%.2f kg is %.2f pounds\n", units, output);
            break;
        case 4:
            output = units / 2.20462;
            printf("%.2f pounds are %.2f kg\n", units, output);
            break;
        default:
            printf("Error: This option is not available\n");
            break;
    }
    return 0;
}
