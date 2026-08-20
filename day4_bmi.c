#include <stdio.h>

int main(void)
{
    float weight;
    float height;
    float bmi;

    printf("=========================================\n");
    printf("             BMI CALCULATOR              \n");
    printf("=========================================\n\n");

    // 1. Get user input for weight
    printf("Enter your weight in kilograms (e.g., 70.5): ");
    scanf("%f", &weight); // Remember: '&' gives scanf the memory address!

    // 2. Get user input for height
    printf("Enter your height in meters (e.g., 1.75): ");
    scanf("%f", &height);

    // 3. Calculate BMI (Formula: weight / height^2)
    // Note: '/' and '*' have left-to-right associativity
    bmi = weight / (height * height);

    // 4. Output the result
    printf("\nYour calculated BMI is: %.2f\n", bmi);

    // 5. Provide a quick category breakdown based on the result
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

    printf("\n=========================================\n");

    return 0; // Indicates the program finished successfully
}
