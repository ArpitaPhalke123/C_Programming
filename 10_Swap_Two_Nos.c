#include<stdio.h>
int main(){
    int a , b, temp;
    printf("Enter the two numbers:\n");
    scanf("%d%d", &a, &b);
    printf("Nos before swap is a = %d, b = %d \n", a , b);
    temp = a;
    a = b;
    b = temp;
    printf("Nos after the swap is a = %d, b = %d", a, b);
}