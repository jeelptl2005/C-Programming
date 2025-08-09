#include<stdio.h>
int main(){
    int a=10, b=45;

    printf("Before swap value of A= %d and B= %d",a,b);

    int temp= a;
    a=b;
    b=temp;

    printf("\nAfter swap value of A= %d and B= %d",a,b);

    return 0;
}