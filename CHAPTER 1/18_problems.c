#include <stdio.h>

int main() {
    char name[100]; // Array to store string (name)
    
    printf("Enter your name: ");
    scanf("%99s", name); // Reads up to 99 characters (leaving space for null terminator)
    
    printf("Hello, Welcome to C programming %s!\n", name);
    
    return 0;
}
