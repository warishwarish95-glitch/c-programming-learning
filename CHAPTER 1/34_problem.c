#include <stdio.h>

int main()
{
    float c, f;
    printf("Enter the value of c\n");
    scanf("%f", &c);

    f = (9.0 / 5.0) * c + 32;
    printf("The value of f is %.2f\n", f);

    return 0;
}