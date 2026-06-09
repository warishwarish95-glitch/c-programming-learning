#include <stdio.h>

int main(){
    // find the area of rctangle
   /* 
   Method : 1
   int length = 3;
    int breadth = 6;
    printf("The area of rectangle is %d", length*breadth);
    */
   // Method :2 , by taking user inputs
   int length, breadth;
   printf("Enter length\n");
   scanf("%d", &length);

   printf("Enter breadth\n");
   scanf("%d", &breadth);

   printf("The area of this rectangle is %d", length*breadth);
    return 0;
}