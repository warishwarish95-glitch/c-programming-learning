#include<stdio.h>

float force(float);

float force(float mass){
    return mass*9.8;
}


int main(){
    int m =45;
    printf("The force is %.2f\n", force(m));
    return 0;
}