#include<stdio.h>
int main(){
    int a , b;
    int mod;
    printf("Enter the two numbers:\n");
    scanf("%d%d", &a, &b);
    mod = a%b;
    printf("Modules Of two numbers = %d", mod);
}