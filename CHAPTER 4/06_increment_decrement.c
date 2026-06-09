#include <stdio.h>

int main(){
    int i = 5;
    printf("The value of i is %d\n", i);

    i = i + 5; //10
    printf("The value of i is %d\n", i++); // 10

    printf("The value of i is %d\n", i); // 11

    i += 2; // Same as i = i + 2;
    printf("The value of i is %d\n", i); // 13

    // i++ printf i first and then increments i (post increment operator)
    // ++i increment i first and then prints i (post increment operator)
    return 0;
}