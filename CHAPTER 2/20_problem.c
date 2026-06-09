#include <stdio.h>

int main()
{
    // Write a program to evaluate the expression 10 + 5 * 2 - 8 / 4 and explain the role of operator precedence and associativity.

    int a, b, c, d, e;

    printf("Enter the value of a: ");
    scanf("%d", &a);

    printf("Enter the value of b: ");
    scanf("%d", &b);

    printf("Enter the value of c: ");
    scanf("%d", &c);

    printf("Enter the value of d: ");
    scanf("%d", &d);

    printf("Enter the value of e: ");
    scanf("%d", &e);

    printf("The value of expression is %d\n", a + b * c - d / e);

    return 0;
}