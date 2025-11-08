// Temperature Converter
#include<stdio.h>
int main()
{
    float C,F;
    printf("Enter Temperature in Celcius: ");
    scanf("%f",&C);
    F=(1.8*C)+32;
    printf("Temperature in Farenheit is: %.2f",F);

    return 0;
}