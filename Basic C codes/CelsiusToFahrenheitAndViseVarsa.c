#include<stdio.h>
int main(){
    float cel, fah;
    //Celsius to Fahrenheit
    printf("Enter temperature in Celsius: ");
    scanf("%f",&cel);

    fah= ((9/5)*cel) + 32;

    printf("\nTemperature in Fehranheit: %.2f F",fah);

    //Fahrenheit to Celsius
    printf("\n\nEnter temperature in Fahrenheit: ");
    scanf("%f",&fah);

    cel= (fah-32)*5/9;
    printf("\nTemperature in Celcius: %.2f C",cel);

    return 0;
}