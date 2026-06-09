#include <stdio.h>

// function prototype
int sum(int, int);

// function definition
int sum(int x, int y){
    printf("The sum is %d\n", x+y);
    return x + y;
}

int main(){
    int a = 1;
    int b = 2;
    // int c = sum(a, b); // Function call
    // printf("%d\n", c);
    sum(a, b); // Function call

    int a1 = 34;
    int b1 = 45;
    // int c1 = sum(a1, b1); // Function call
    // printf("%d\n", c1);
    sum(a1, b1); // Function call

    int a2 = 34;
    int b2 = 36;
    // int c2 = sum(a2, b2); // Function call
    // printf("%d\n", c2);
    sum(a2,b2); // Function call
    return 0;
}