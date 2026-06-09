#include <stdio.h>

int main(){
    // Write a program to check if two entered numbers are equal using an if statement.
    int num1;
    
    int num2;

    printf("Enter the value num1: ");
    scanf("%d", &num1);

    printf("Enter the value num2: ");
    scanf("%d", &num2);

    if(num1 == num2){
        printf("The given two numbers are equal: %d and %d\n" , num1, num2);
    }

return 0;
}