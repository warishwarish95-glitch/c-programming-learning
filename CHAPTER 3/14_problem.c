#include <stdio.h>

int main(){
    /*
    Write a program to determine whether a character entered by the user is lowercase or not.
    */
   char ch;
   printf("Enter the character: \n");
   scanf("%c", &ch);
   printf("The value of character is %d\n", ch);

   if(ch >= 97 && ch <=122){
    printf("This character is lowercase\n");
   }
   else{
    printf("This character is not lowercase");
   }

    return 0;
}