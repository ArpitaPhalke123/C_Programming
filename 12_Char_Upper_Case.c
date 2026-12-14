#include<stdio.h>
int main(){
    char ch;
    printf("Enter the character in Lower case :");
    scanf("%c", &ch);
    ch = ch - 32;
    printf("Upper case character is : %c" , ch);
}