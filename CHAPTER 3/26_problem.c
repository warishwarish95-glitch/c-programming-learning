#include <stdio.h>

int main(){
    // Acept a mark(0-100) and display a grade using else-if ladder(A,B,C,D,F).

    int Maths, Science, English, Sst;
    float average;

    printf("Enter the marks in Maths: \n");
    scanf("%d", &Maths);

    printf("Enter the marks in Science: \n");
    scanf("%d", &Science);

    printf("Enter the marks in English: \n");
    scanf("%d", &English);


    printf("Enter the marks in Sst: \n");
    scanf("%d", &Sst);

    // Calculate grade bades on average marks
    average = (Maths + Science + English + Sst) / 4.0;

    if (average >= 90 && average <= 90) {
        printf("The grade is A.\n");
    }

    else if(average >= 80 && average < 90){
        printf("The grade is B.\n");
    }

    else if(average >=70 && average < 80){
        printf("The grade is C.\n");
    }

    else if(average >=60 && average < 70){
        printf("The grade is D.\n");
    }

    else if(average >= 0 && average < 60){
        printf("The grade is F.\n");
    }

    else{
        printf("Invalid marks entered.\n");
    }
   return 0;

}