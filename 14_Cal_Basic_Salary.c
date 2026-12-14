#include<stdio.h>
int main(){
    int BS, TA , DA, HRA , GS;
    printf("Enter the basic salary of user:\n");
    scanf("%d", &BS);
    TA = BS*10/100;
    DA = BS*10/100;
    HRA = BS*10/100;
    GS = TA+DA+HRA+BS;
    printf("Gross salary of user : %d",GS);


}