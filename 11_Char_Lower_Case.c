#include <stdio.h>
int main()
{
    char ch;
    printf("Enter the Upper Case Character:");
    scanf("%c", &ch);
    ch = ch + 32;
    printf("Lower Case character is : %c", ch);
}