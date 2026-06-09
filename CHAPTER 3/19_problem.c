#include <stdio.h>

int main(){
    //Determine and print whether a number is even or odd(use if-else).
    int num;

    printf("Enter the number: \n");
    scanf("%d", &num);

    if(num %2==0){
        printf("The number is even: %d\n", num);
    }
    else{
        printf("The number is odd: %d\n", num);
    }
    return 0;
}