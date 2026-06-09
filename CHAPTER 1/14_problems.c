#include <stdio.h>

int main(){
    //Write a program that demonstrates the use of escape sequences (\n, \t, \").
    #include <stdio.h>

int main() {
    // Demonstrate newline \n
    printf("1. Newline \\n example:\n");
    printf("First line\nSecond line\nThird line\n\n");
    
    // Demonstrate tab \t
    printf("2. Tab \\t example:\n");
    printf("Name:\tJohn\nAge:\t25\nCity:\tNew York\n\n");
    
    // Demonstrate double quote \"
    printf("3. Double quote \\\" example:\n");
    printf("She said, \"Hello World!\"\n\n");
    
    // Demonstrate backslash \\
    printf("4. Backslash \\\\ example:\n");
    printf("The path is C:\\\\Program Files\\\\MyApp\n\n");
    
    // Demonstrate carriage return \r (overwrites)
    printf("5. Carriage return \\r example:\n");
    printf("Loading: 50%% complete\rLoading: 75%% complete\n");
    printf("(Note how \\r moves cursor to start)\n\n");
    
    // Demonstrate alert/bell \a
    printf("6. Alert/bell \\a example:\n");
    printf("Warning!\a\n\n");
    
    // Demonstrate vertical tab \v
    printf("7. Vertical tab \\v example:\n");
    printf("First line\vSecond line\vThird line\n\n");
    
    // Demonstrate backspace \b
    printf("8. Backspace \\b example:\n");
    printf("Countdown: 3\b2\b1\b0\n");
    printf("(Note how \\b moves cursor back)\n");
    
    return 0;
}
