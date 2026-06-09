#include <stdio.h>

int main()
{
    // Write a program to take two integer inputs from the user and print their sum, difference, product, and quotient.
    int a;
    float b;

    printf("Enter the value of a: ");
    scanf("%d", &a);

    printf("Enter the value of b: ");
    scanf("%f", &b);

    printf("The sum of a and b is %f\n", a+b);
    printf("The difference of a and b is %f\n", a-b);
    printf("The product of a and b is %f\n", a*b);
    printf("The quotient of a and b is %f\n", a/b);
    return 0;
}