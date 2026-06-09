#include <stdio.h>

int main()
{
    //Write a program that declares a float variable, assigns it a value, and prints it with two decimal places.
    int a; float b;

    printf("Enter the value of a: ");
    scanf("%d", &a);

    printf("Enter the value of b: ");
    scanf("%f", &b);

    printf("The answer upto to two decimal places is %.2f", a/b);
    return 0;
}