#include<stdio.h>

void change_to_ten_times(int*);

void change_to_ten_times(int* a){
    *a = *a *10;
}
int main(){
    int i = 5;
    change_to_ten_times(&i);
    printf("The value of i is %d\n", i);

    return 0;
}