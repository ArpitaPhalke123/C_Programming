
#include <stdio.h>

int main()
{
    int p, r, t;
    float SI;

    printf("Enter principal, rate and time:\n");
    scanf("%d%d%d", &p, &r, &t);

    SI = (p * r * t) / 100.0;

    printf("Simple Interest = %f", SI);

    return 0;
}
