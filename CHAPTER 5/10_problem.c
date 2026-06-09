#include <stdio.h>

// Function to convert Celsius temperature into Fahrenheit.
float farhenheit(int celsius);

float farhenheit(int celsius) {
    // The formula is C * (9/5) + 32
    float fahrenheit = (celsius * 9 / 5.0) + 32;
    return fahrenheit;
}

int main() {
    float celsius = 34.55;
    // Corrected the function name here
    printf("The temperature in fahrenheit is %f\n", farhenheit(celsius)); 
    return 0;
}