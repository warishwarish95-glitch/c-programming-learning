#include<stdio.h>

int main(){

    int n;
    scanf("%d", &n);
    printf("Enter the value of n: %d\n", n);
    for (int i = 0; i < 11; i++)
    {
        printf("%d x %d = %d\n", n, i, n*i);
    }
    return 0;
}