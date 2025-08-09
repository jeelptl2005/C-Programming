#include<stdio.h>
int main()
{
    float I,p,r,n;

    printf("Enter the principle amount: ");
    scanf("%f",&p);
    printf("\nEnter the rate of interest: ");
    scanf("%f",&r);
    printf("\nEnter the time: ");
    scanf("%f",&n);

    I= (p*r*n)/100;

    printf("\nSIMPLE INTEREST: %.2f",I);

    return 0;
}