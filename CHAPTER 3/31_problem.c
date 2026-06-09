#include <stdio.h>

int main(){
    int num;

    printf("Enter a number between 1 and 4: ");
    scanf("%d", &num);

    switch (num) {

        case 1:
        printf("Case 1 executed.\n");
        break;
        case 2:
        printf("Case 2 executed.\n");
        break;
        case 3:
        printf("Case 3 executed.\n");
        break;
        case 4:
        printf("Case 4 executed.\n");
        break;
        default:
        printf("Default case executed.\n");

    }

    return 0;
}