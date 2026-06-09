#include <stdio.h>

int main(){
    //Check if a number is non-zero (true/false) and print an appropriate message.
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    if (num) {
        printf("The number is non-zero (true).\n");
    }
    else {
        printf("The number is zero (false).\n");
    }

    return 0;
}