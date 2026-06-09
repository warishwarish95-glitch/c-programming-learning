#include<stdio.h>

// Write a program to print the address of avariable. use this address to get the value of the variable.

int main(){
    int i = 2;
    int* ptr = &i;
    printf("The address of i is %u\n", &i);
    printf("The value of i is %d\n", *ptr);
    return 0;
}