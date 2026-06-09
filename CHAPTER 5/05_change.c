#include <stdio.h>

int change(int a){
    a = 77; // Misnomer
    return 0;
}

int main(){
    int b = 23;
    change(b);
    printf("b is %d\n", b);

    return 0;
}