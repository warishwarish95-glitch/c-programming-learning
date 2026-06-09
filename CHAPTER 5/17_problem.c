#include <stdio.h>

// Write a function to find the largest of three numbers entered by the user.

int largest(int a, int b, int c);

int largest(int a, int b, int c){
    if(a >= b && a >= c){
        return a;
    }
    else if(b >= a && b >= c){
        return b;
    }
    else{
        return c;
    }
}
int main(){
    int a, b, c, lar;
    printf("Enter the three numbers\n");
    scanf("%d %d %d", &a, &b, &c);
    lar = largest(a, b, c);
    printf("The largest number is %d\n", lar);
    return 0;
}
