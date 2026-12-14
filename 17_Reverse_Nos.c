#include<stdio.h>
int main(){
    int n;
    int rev  = 0 , digit = 0 ;
    printf("Enter the three digit number : ");
    scanf("%d", &n);
    while(n !=0){
    digit = n % 10;
    rev = rev * 10 + digit;
    n =  n / 10;
    }
    printf("Reverse no = %d", rev);
}