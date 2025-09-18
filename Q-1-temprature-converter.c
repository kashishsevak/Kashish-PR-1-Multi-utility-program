#include<stdio.h>

int main()
{
    float C,F;

    printf("Enter Temprature in Celsius: ");
    scanf("%f",&C);

    F=(1.8*C)+32;

    printf("\nTemprature in Celsius: %.2f",C);
    printf("\nTemprature in Fahrenheit: %.3f",F);

    return 0;
}