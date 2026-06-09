#include <stdio.h>

int main()
{
    float p;
    int r, t;
    printf("Enter the value of p\n");
    scanf("%f", &p);

    printf("Enter the value of r and t\n");
    scanf("%d %d", &r, &t);

    float si = (p * r * t) / 100;
    printf("The simple interest is %.2f\n", si);
    return 0;
}