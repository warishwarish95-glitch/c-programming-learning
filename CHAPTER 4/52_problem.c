#include<stdio.h>

int main(){

    int n = 7;
    int i = 2;
    int not_prime = 0;

    if (n == 0 || n == 1)
    {
        not_prime = 1;
    }
    do 
    {
        if (n % i == 0 && n != 2)
        {
            not_prime = 1;
            break;
        }
        i++;
    }
    while (i < n);
    if (not_prime)
    {
        printf("%d is not prime\n", n);
    }
    else{
        printf("%d is prime\n", n);
    }
    return 0;
}