#include <stdio.h>

int main(){
    // Read a character and check if it is a vowel or consonent using if - esle.
    char ch;

    printf("Enter a character: ");
    scanf("%c", &ch);

    // convert uppercase letters to lowercase for simplicity
    if (ch >= 'A' && ch <= 'Z'){
        ch = ch + ('a' - 'A');
    }

    if(ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
        printf("The character '%c' is a vowel.\n", ch);
    }

    else if ((ch >= 'a' && ch <= 'z')) {
        printf("The character '%c' is a consonent.\n", ch);
    }
    else {
        printf("The caharacter '%c' is not an alphabet letter.\n", ch);
    }
    return 0;
}