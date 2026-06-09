#include<stdio.h>

int sum(int, int);

// sum should change the value of x
int sum(int a, int b){
    a = 8;
    return a + b;
}

int main(){
    int x = 5, y = 7;
    printf("The sum of 5 and 7 is %d\n",  sum(x,y));
    printf("The value of x is %d\n", x);
    return 0;
}