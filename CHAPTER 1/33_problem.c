#include <stdio.h>

int main()
{
    float radius;
    printf("Enter radius of circle\n");
    scanf("%f", &radius);

    float height;
    printf("Enter the height of cylinder\n");
    scanf("%f", &height);

    printf("Area of circle is %.2f\n", 3.14 * radius * radius);
    printf("Volume of cylinder is %.2f\n", 3.14 * radius * radius * height);

    return 0;
}