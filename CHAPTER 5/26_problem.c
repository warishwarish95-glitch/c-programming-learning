#include<stdio.h>

float c2f(float celcius);

float c2f(float celcius){
    return (celcius*9/5.0)+32;
}

int main(){
    float c;
    scanf("%f", &c);
    printf("The fahrenheit is %.2f\n", c2f(c));
    return 0;
}