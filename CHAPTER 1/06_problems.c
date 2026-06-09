#include <stdio.h>

int main(){
    // Calculate the area of a circle and modyfy the same program to calculate the volume of a cylinder given its radius and height.
   /*
    int r = 6;
    printf("The area of circle with radius %d is %f", r, 3.14*r*r);
   */
  // other part is
  int r = 6;
  int height = 10;
    printf("The area of circle with radius %d is %f", r, 3.14*r*r);
     printf("The area of cylinder with radius %d and height %d is %f", r, height, 3.14*r*r*height);

    return 0;
}