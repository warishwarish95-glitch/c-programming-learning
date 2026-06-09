#include <stdio.h>

int main(){
    // Write a program to print first 'n' natural number using do-while loop.
    int i = 1, n;
    scanf("%d", &n);
    do{
        printf("The first n natural number is %d\n", i);
        i++;
    } while (i <= n);
    return 0;
}