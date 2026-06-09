#include <stdio.h>

int main() {
    char name[50];
    int age;

    // Clear input buffer
    while (getchar() != '\n');  

    printf("Enter your first name: ");
    fgets(name, 50, stdin);
    // Remove newline character if present
    name[strcspn(name, "\n")] = '\0';

    printf("Enter your age: ");
    scanf("%d", &age);

    printf("\nName: %s\nAge: %d years\n", name, age);

    return 0;
}
