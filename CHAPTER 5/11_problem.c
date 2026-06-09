#include <stdio.h>

// Write  a function to calculate force of attraction on a body of mass 'm' exerted by earth. considr g=9.8m/s^2.

float force(float mass);

float force(float mass) {
    return mass * 9.8;
}
int main(){
    int m = 45;
    printf("The value of force is %f\n", force(m));
    return 0;
}