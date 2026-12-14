#include <stdio.h>
int main(){
    float sp, cp, p;
    printf("Enter the selling prize of 15 items and profit : \n");
    scanf("%f%f", &sp, &p);
    cp = (sp - p)/ 15;
    printf("Cost prize of one item is : %f", cp);
}