#include <stdio.h>

int main() {
    char name[100]; // Array to store the name
    
    printf("Enter your name: ");
    
    // Using fgets to read the whole line (including spaces)
    fgets(name, sizeof(name), stdin);
    
    // Remove the newline character if present
    for(int i = 0; name[i] != '\0'; i++) {
        if(name[i] == '\n') {
            name[i] = '\0';
            break;
        }
    }
    
    printf("\nHello, \"%s\"!\n", name);
    printf("Welcome to C programming.\n");
    
    return 0;
}
