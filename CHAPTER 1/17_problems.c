#include <stdio.h>

int main(){
    char ch;
    // input a character from the user and display its ASCII value.
    printf("Enter a character: ");
    scanf("%c", &ch);

    // Displaying the ASCII value 
    printf("The ASCII value of '%c' is %d\n", ch, (int)ch);
    return 0;
}