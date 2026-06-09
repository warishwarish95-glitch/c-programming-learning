#include<stdio.h>

int main(){
    int n;

    scanf("%d", &n);
    printf("Enter the value of n: %d\n", n);
    int product = 1;
    for (int i = 1; i <=n; i++){
        product *=i;
    }
    printf("The factorial is %d", product);
    return 0;
}