#include <stdio.h>

// Write a function to convert Celsius temperature into fahrenheit.

float farhenheit(int celsius);

float farhenheit(int celsius){
    float fahrenheit = (celsius * 9/5.0) + 32;
    return fahrenheit;
}

int main(){
    int celsius = 34;
    printf("The temperature in fahrenheit is %f\n",fahrenheit(celsius));
    return 0;
}