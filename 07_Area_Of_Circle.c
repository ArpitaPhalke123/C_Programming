
#include <stdio.h>

int main()
{
    int r;
    float area, circumference;

    printf("Enter the circle radius:\n");
    scanf("%d", &r);

    const float pi = 3.14;

    area = pi * (r * r);
    circumference = 2*pi*r;

    printf("Area of circle = %f \n", area );
    printf("Circumference of Circle = %f",circumference);

    return 0;
}
