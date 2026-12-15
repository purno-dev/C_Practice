#include <stdio.h>

float mul(float a, float b)
{
    float res;
    res = a * b;
    return res;
}

int main()
{
    float fnum, snum;
    printf("Enter first number:");
    scanf("%f", &fnum);
    printf("Enter second Number:");
    scanf("%f", &snum);
    printf("%0.2f X %0.2f = %0.2f", fnum, snum, mul(fnum, snum));
    return 0;
}