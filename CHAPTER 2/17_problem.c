#include <stdio.h>

int main()
{
    //Write a program that adds an int and a float variable. print the result and explain whether implicit type conversion happens.
    
    int intvar = 5;  // Integer variable 
    float floatvar = 4.5; // flaot variable
    float result;  // variable to store the result

    result = intvar + floatvar; // Implicite type conversion occurs here

    printf("The result of adding %d and %.2f is: %.2f\n", intvar, floatvar, result);
    return 0;
}