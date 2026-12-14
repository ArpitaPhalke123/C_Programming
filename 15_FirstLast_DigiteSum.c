#include <stdio.h>
int main(){
    int n; 
    int first , last , sum;
    printf("Enter the four digit number : \n");
    scanf("%d", &n);
    first = n / 1000;
    last = n % 10;
    sum = first + last;
    printf("Sum of First and Last Digit are : %d", sum);
}