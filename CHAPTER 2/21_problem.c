#include <stdio.h>

int main()
{
    // Write a program to evaluate the expression 10 + 5 * 2 - 8 / 4 and explain the role of operator precedence and associativity.

    float a, b, c, d; // variables to hold the numbers

    // Promt user for input
    printf("Enter the first number (10): ");
    scanf("%f", &b);

    printf("Enter the second number (5): ");
    scanf("%f", &b);

    printf("Enter the third number (2): ");
    scanf("%f", &c);

    printf("Enter the fourth number (8): ");
    scanf("%f", &d);

    // Evaluate the expression: 10 + 5 * 2 - 8 / 4
    float result = a + (b * c) - (d / 4);

    // Print the result
    printf("The result of the expression %.0f + %.0f / 4 is: %.2f\n", a, b, c, d, result);

    return 0;
}