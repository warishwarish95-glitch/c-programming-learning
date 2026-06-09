#include<stdio.h>

/* Recursive function calculate factorial*/

long long int factorial(int n)
{
    if (n == 0 || n == 1)
    return 1;
    else 
    return n * factorial (n - 1);
}

int main()
{
    int n;
    long long int fact;

    /* Input from user*/
    printf("Enter a positive number: ");
    scanf("%d", &n);    

    /* Input validation */
    if (n < 0)
    {
        printf("Invalid Input! Factorial is not defined for negative number.\n");
    }
    else
    {
        fact = factorial(n);
        printf("Factorial of %d = % 11d", n, fact);
    }
    return 0;
}