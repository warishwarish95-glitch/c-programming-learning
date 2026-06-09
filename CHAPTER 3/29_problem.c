#include <stdio.h>

int main(){
    // Use switch to print the day of the week name based on a number (1-7)

    int a;
    printf("Enter the value of a(1-7): ");
    scanf("%d", &a);

    switch(a){
        case 1:
        printf("Sunday\n");
        break;
        case 2:
        printf("Monday\n");
        break;
        case 3:
        printf("Tuesday\n");
        break;
        case 4:
        printf("Wednesday\n");
        break;
        case 5:
        printf("Thuesday\n");
        break;
        case 6:
        printf("Friday\n");
        break;
        case 7:
        printf("saturday\n");
        break;
        default:
        printf("Invalid input! please enter a number between 1 and 7.\n");
    }
    return 0;
}