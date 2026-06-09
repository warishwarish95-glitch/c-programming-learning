#include <stdio.h>

int main(){
    int a;
    printf("Enter the value of a: ");
    scanf("%d", &a);

    switch(a){
        case 1:
        printf("you entered 1\n");
        case 2:
        printf("You entered 2\n");
        case 3:
        printf("You entered 3\n");
        case 4:
        printf("You entered 4\n");
    }
    return 0;
}