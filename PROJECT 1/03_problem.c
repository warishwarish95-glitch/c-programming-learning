/* Q) Write a C Program to take user-input of positive integer n, calculate factorial of n using recursive function and finally display the factorial value.
      Note: Perform appropriate input validation(s).*/

#include<stdio.h>

/* Recursive function to calculate factorial */
long long int factorial(int n)
{
    if (n == 0 || n == 1)
        return 1;

    else
        return n * factorial(n - 1);
}

int main()
{
    int n;
    long long int fact;

    /* Input from user */
    printf("Enter a positive integer: ");
    scanf("%d", &n);

    /* Input validation */
    if (n < 0)
    {
        printf("Invalid Input! Factorial is not defined for negative numbers.\n");
    }
    else    
    {
        fact = factorial(n);
        printf("Factorial of %d = % 11d", n, fact);
    }

    return 0;
}