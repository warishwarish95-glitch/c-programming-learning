#include <stdio.h>

int main()
{
    // Write a program to show the difference between implicit type conversion and explicit typecasting with an example.
    // Implicit type conversion
    int intValue = 10;
    float floatValue = intValue; // Implicit conversion from int to float
    printf("Implicit Conversion:\n");
    printf("Integer Value: %d\n", intValue);
    printf("Converted Float Value: %f\n", floatValue);
    // Explicit typecasting
    float anotherFloatValue = 9.99;
    int castedIntValue = (int)anotherFloatValue; // Explicit conversion from float to int
    printf("\nExplicit Typecasting:\n");
    printf("Original Float Value: %f\n", anotherFloatValue);
    printf("Casted Integer Value: %d\n", castedIntValue);

    return 0;
}