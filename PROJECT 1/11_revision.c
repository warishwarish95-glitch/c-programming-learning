#include<stdio.h>

/*function to calculate power*/
long long int power(int x, int n)
{
    long long int p = 1;
    int i;

    for(i = 1; i<= n; i++)
    {
        p = p * x;
    }
    return p;
}

/* function to calculate factorial */
long long int factorial(int n)
{
    long long int fact = 1;
    int i;
    for(i = 1; i <= n; i++)
    {
        fact = fact * i
    }
    return fact;
}


int main()
{
    int x, n, i;
    double sum = 0.0;

    /*Input user*/
    printf("Enter values od n: ");
    scanf("%d", &n);

    /*Input validation*/
    if (n <= 0)
    {
        printf("Invalid input! n must be positive");
    }
    else
    {
        for(i = 1; i <= n; i++)
        {
            sum = sum + (double)power(x,i)/ factorial(2 * i - 1);
        }
        printf("Sum of the series = %1f", sum);
    } 
    return 0;
}