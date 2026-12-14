#include <stdio.h>
int main(){
    int a , b;
    printf("Enter the two number : \n");
    scanf("%d%d", &a , &b);
    printf("Nos before swap is a = %d , b = %d \n", a, b);
    a = a+b;
    b = a-b;
    a = a-b;
    printf("Nos after swap is a = %d , b = %d", a , b);
}