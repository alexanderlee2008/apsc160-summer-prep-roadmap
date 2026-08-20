# include <stdio.h>
# include <math.h>

int main (void) {
    float a, b, c;

    printf("Input a, b, and c: ");
    scanf("%f%f%f", &a, &b, &c);

    double discriminant = b * b - 4 * a * c ;
    double root1, root2;

    if(discriminant < 0) {
        printf ( "Roots are imaginary.\n");
        }
    else if(discriminant == 0) {
        root1 = -b / (2 * a);
        printf("There is only one root: %.2lf\n", root1);
        }
    else {
        root1 = ( -b + sqrt(discriminant)) / (2 * a);
        root2 = ( -b - sqrt(discriminant)) / (2 * a);
        printf ( "The first root is %.2lf and the second root is %.2lf.\n",root1 ,root2 );
        }
}
