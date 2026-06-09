#include <stdio.h>

int main(){
    int a = -5;

    if ( a > 0){
        printf("The given integer is positive: %d\n", a);
    }
    else if (a == 0){
        printf("The given integer is zero.\nn");
    }
    else{
        printf("The given integer is negative: %d\n", a);
    }

    return 0;
}