#include <stdio.h>

int main(){
    // Check if a given number is both greater than 10 and less than 100 (using logical &&).

    int a;
    printf("Enter the number a: ");
    scanf("%d", &a);

    if(a>10 && a<100){
        printf("Yes, the given number is lies between 10 to 100.\n");
    }
    else {
        printf("No, the given number does not lie between 10 and 100.\n");
    }
    return 0;
}