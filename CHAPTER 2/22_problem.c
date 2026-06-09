#include <stdio.h>

int main()
{
    // Write a program to calculate (a + b) * c by taking  user input for a, b, and c. Explain why parentheses change the result.

    int a, b, c, result;

    printf("Enter the value of a: ");
    scanf("%d", &a);

    printf("Enter the value of b: ");
    scanf("%d", &b);

    printf("Enter the value of c: ");
    scanf("%d", &c);

    result = (a + b) * c;

    printf("The result of (a + b)* c is: %.2f\n", result);
    return 0;
}