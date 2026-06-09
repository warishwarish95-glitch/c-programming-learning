#include<stdio.h>

int main(){

    for (int i = 0; i < 15; i++){
        if (i == 5){
            // break; // exist the lop now!
            // continue; // skip this iteration now!
            break;
        }
        printf("i is %d\n", i);
    }
    printf("for loop is done!\n");
    return 0;
}