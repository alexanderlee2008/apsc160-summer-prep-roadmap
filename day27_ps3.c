#include <stdio.h>

// Function declarations using int (0 = false, 1 = true) instead of bool
int check_luhn(long long number);
int get_length(long long number);
int get_starting_digits(long long number, int num_digits);
long long get_long_long(const char *prompt);

int main(void)
{
    // Prompt the user for a credit card number
    long long card_number = get_long_long("Number: ");

    // Check Luhn's algorithm (0 means invalid)
    if (!check_luhn(card_number))
    {
        printf("INVALID\n");
        return 0;
    }

    int length = get_length(card_number);
    int first_two = get_starting_digits(card_number, 2);
    int first_one = get_starting_digits(card_number, 1);

    // Validate provider specific rules
    // AMEX: 15 digits, starts with 34 or 37
    if (length == 15 && (first_two == 34 || first_two == 37))
    {
        printf("AMEX\n");
    }
    // MASTERCARD: 16 digits, starts with 51, 52, 53, 54, or 55
    else if (length == 16 && (first_two >= 51 && first_two <= 55))
    {
        printf("MASTERCARD\n");
    }
    // VISA: 13 or 16 digits, starts with 4
    else if ((length == 13 || length == 16) && first_one == 4)
    {
        printf("VISA\n");
    }
    else
    {
        printf("INVALID\n");
    }

    return 0;
}

// Custom input handler using standard scanf
long long get_long_long(const char *prompt)
{
    long long input;
    int status;

    while (1)
    {
        printf("%s", prompt);
        status = scanf("%lld", &input);

        // If scanf successfully reads a long long integer
        if (status == 1)
        {
            return input;
        }

        // Clear input buffer on invalid input (e.g. text or hyphens)
        while (getchar() != '\n');
    }
}

// Applies Luhn's Algorithm using integer flags (1 = true, 0 = false)
int check_luhn(long long number)
{
    int sum = 0;
    int multiply_by_two = 0; // Starts false (0) for the last digit

    while (number > 0)
    {
        int digit = number % 10;

        if (multiply_by_two)
        {
            int product = digit * 2;
            // Add digits of product (e.g., 12 becomes 1 + 2 = 3)
            sum += (product / 10) + (product % 10);
        }
        else
        {
            sum += digit;
        }

        // Toggle flag between 0 and 1
        multiply_by_two = !multiply_by_two;
        number /= 10;
    }

    // Returns 1 if valid (sum ends in 0), otherwise 0
    return (sum % 10 == 0);
}

// Returns total digit count
int get_length(long long number)
{
    int length = 0;
    while (number > 0)
    {
        length++;
        number /= 10;
    }
    return length;
}

// Extracts the first N starting digits from the card number
int get_starting_digits(long long number, int num_digits)
{
    while (number >= 100)
    {
        number /= 10;
    }

    if (num_digits == 1)
    {
        return number / 10;
    }
    return number; // Returns 2 digits
}
