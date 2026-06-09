#include <stdio.h>

int main()
{

    int a;
    printf("Entered the marks: ");
    scanf("%d", &a);

    if (90 < a && a <= 100)
    {
        printf("Grade of a student is A");
    }
    else if (80 < a && a <= 90)
    {
        printf("Grade of a student is B");
    }
    else if (70 < a && a <= 80)
    {
        printf("Grade of a student is C");
    }
    else if (60 < a && a <= 70)
    {
        printf("Grade of a student is D");
    }
    else if (50 < a && a <= 60)
    {
        printf("Grade of a student is E");
    }
    else
    {
        printf("Student is failed");
    }
    return 0;
}