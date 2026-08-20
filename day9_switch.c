#include <stdio.h>

int main()
{
    int x = 2;

    switch (x)
    //great replacement to long else if constructs.
    //first checks if x == 1 or not
    {
        case 1:
            printf("x is 1\n");
            break;
            //Suppose x== 1 condition is satisfied and there is no break after printf then subsequent expression will also get evaluated until we reach the next break.
            //if x != 1, it checks next cases
        case 2:
            printf("x is 2\n");
            break;
        case 3:
            printf("x is 3\n");
            break;
        default:
            printf("x is a number other than 1, 2, and 3\n");
            break;
            //If non of the cases are satisfied then the default will be executed.
            //Default is optional.
}
}

/*

Facts related to switch
    - Not allowed to add duplicate cases. no repeating cases
    - Only those expressions are allowed in swithch which results in an integral constant value
        // Allowed ----> int main ()
            {
                int a = 1, b = 2, c = 3;
                switch(a+b*c)
                {
                    case 1: printf("1");
                        break;
                    case 2: printf("2");
                        break;
                    default: printf("break");
                        break;
                }
            }
        // Not Allowed ----> int main ()
            {
                float a = 1.15, b = 2.0, c = 3.0;
                switch(a+b*c)
                {
                    case 1: printf("1");
                        break;
                    case 2: printf("2");
                        break;
                    default: printf("break");
                        break;
                }
            }
    - Float value is not allowed as a constant value in case label. Only integer constants/constant expressions are allowed in case label
        // Not Allowed ----> int main ()
            {
                float x = 3.14;
                switch(x)
                {
                    case 3.14: printf("3.14");
                        break;
                    case 1.1: printf("1.14");
                        break;
                    case 2: printf("2");
                        break;
                }
            }
        // Allowed ----> int main ()
            {
                float x = 23;
                switch(x)
                {
                    case 3+3: printf("1");
                        break;
                    case 3+4*5: printf("2");
                        break;
                    default: printf("default");
                        break;
                }
            }
    - Variable expressions are not allowed in case labels. Although macros are allowed.
        // Not Allowed ----> int main ()
            {
                int x = 2, y = 2, z = 23
                switch(x)
                {
                    case y: printf("2");
                        break;
                    case z: printf("23");
                        break;
                    default: printf("default");
                        break;
                }
            }
        // Allowed ---->
            #define y 2
            #define z 23

            int main ()
            {
                int x = 2
                switch(x)
                {
                    case y: printf("2");
                        break;
                    case z: printf("23");
                        break;
                    default: printf("default");
                        break;
                }
            }
    - Default can be placed anwhere inside the switch. It will still get evaluated if no match is found.
        // No matter where it is placed, it will get evaluated after cases.
*/
