#include<stdio.h>
int main(){
    char name[10]= "Tony";
    int roll_no= 53;
    float marks= 99.5;
    char grade= 'A';

    printf("Name: %s",name);
    printf("\nRoll no: %d",roll_no);
    printf("\nMarks: %.2f",marks);
    printf("\nGrade: %c",grade);

    return 0;
}