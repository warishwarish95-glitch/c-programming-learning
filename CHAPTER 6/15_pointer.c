#include<stdio.h>

int main(){

    int i = 72;
    int* j = &i; // j is a pointer to an integer, storing the address of i
    printf("The address of i is %p\n", &i);
    printf("The address of i is %p\n", j);
    printf("The address of i is %u\n", j);

    printf("The value at address j is %d\n", *(&i));
    printf("The value of i is %d\n", *j);
    return 0;
}