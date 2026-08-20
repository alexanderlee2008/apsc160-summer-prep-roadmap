#include <stdio.h>

float calculatebmi(float weight, float height);

int main(void)
{
    float weight;
    float height;
    float bmi;

    printf("Enter your weight in kilograms (e.g., 70.5): ");
    scanf("%f", &weight);

    printf("Enter your height in meters (e.g., 1.75): ");
    scanf("%f", &height);

    bmi = calculatebmi(weight, height);

    printf("\nYour calculated BMI is: %.2f\n", bmi);

    printf("Weight Status: ");
    if (bmi < 18.5) {
        printf("Underweight\n");
    } else if (bmi >= 18.5 && bmi < 24.9) {
        printf("Normal weight (Healthy)\n");
    } else if (bmi >= 25.0 && bmi < 29.9) {
        printf("Overweight\n");
    } else {
        printf("Obese\n");
    }

    return 0;
}

float calculatebmi(float weight, float height)
{
    float bmi;
    bmi = weight / (height * height);

    return bmi;
}
