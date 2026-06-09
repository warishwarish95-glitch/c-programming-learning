#include <stdio.h>

// Write a function to calculate the simple interest given pricilpal, rate and time.

float simple_interest(float p, float r, float t);

float simple_interest(float p, float r, float t){
    printf("The simple interest is %f\n", (p*r*t)/100);
    return (p*r*t)/100;
}

int main(){
    float p, r, t, si;
    printf("Enter the principal, rate and time\n");
    scanf("%f %f %f", &p, &r, &t);
    si = simple_interest(p, r, t);

    printf("The simple_interest is %.2f\n", si);


    return 0;
}

