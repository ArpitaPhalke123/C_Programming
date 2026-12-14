#include<stdio.h>
int main(){
    float cel , fahr;
    printf("Enter the temperature in Celsius:\n");
    scanf("%f",&cel);
    fahr = (cel * 9/5)+32;
    printf("Temperature in Fahrenheit = %f", fahr);67
    //Fahrenheit to Celsius: \(C = (F - 32) \times 5/9\)
}