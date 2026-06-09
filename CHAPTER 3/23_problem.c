#include <stdio.h>

int main(){
    //Check if either of two numbers is negative (using logical || operator).

    int a, b;

    printf("Enter the value of a: ");
    scanf("%d", &a);
    printf("Enter the value of b: ");
    scanf("%d", &b);

    if(a < 0 || b < 0){
        printf("At least one of the number is negative.\n");
    }
    else {
        printf("Neither of the numbers is negative.\n");
    }
    return 0;
}