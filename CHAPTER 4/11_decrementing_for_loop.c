#include <stdio.h>

int main(){
    //Write a program to print 'n' natural numbers in reverse order.
    int n;
    printf("Enter the value of n: ");
    scanf("%d", &n);
    for(int i = n; i >= 1; i--) {
        printf("The value of reverse natural numbers is %d\n", i);
    }
    return 0;
}