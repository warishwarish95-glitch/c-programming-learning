#include <stdio.h>

int main()
{
    // Write a program that demonstrates the difference between postfix (i++) and prefix(++i) increment operators.
    int i = 5;

    printf("Initial value of i: %d\n", i);
    printf("\n");

    // Postfix inncrement demonstration 
    printf("POSTFIX INCREMENT (i++):\n");
    printf("value returned by i++: %d\n", i++);
    printf("value of i after i++: %d\n", i);
    printf("\n");

    // Reset i to demonstrate prefix increment i = 5;

    // Prefix increment demonstration
    printf("PREFIX INCREMENT (++I):\n");
    printf("value returned by ++i: %d\n", ++i);
    printf("value of i after ++i: %d\n", i);
    printf("\n");

    // Aditional examples to show the difference in expressions
    printf("EXAMPLES IN EXPRESSIONS:\n");

    i = 5;
    int result1 = i++ * 2; // Postfix: uses original value, then increments
    printf("i++ * 2 = %d (i becomes %d after)\n", result1, i);

    i = 5;
    int result2 = ++i * 2; //Postfix: increments first, then uses new value
    printf("++i * 2 = %d (i becomes %d after)\n", result2, i);

    return 0;
}