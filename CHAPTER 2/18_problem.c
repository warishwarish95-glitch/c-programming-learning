#include <stdio.h>

int main()
{
    //Write a program to show how integer division works(e.g, 5/2). Compare it with typecasting one operand to float.
    int a = 5; // First integer
    int b = 2; // Second integer
    float resultIntDiv; // variable to store integer division result
    float resultFloatDiv; // variable to store float division result

    // Integer division
    resultIntDiv = a / b; // This will perform integer division

    //Division with typecasting
    resultFloatDiv = (float)a / b; // Casting 'a' to float for float division

    // print results
    printf("Integer division of %d / %d = %d\n", a, b, (int)resultIntDiv);
    printf("Float division of %d / %d = %.2f\n", a, b, resultFloatDiv);

    return 0;
    
}