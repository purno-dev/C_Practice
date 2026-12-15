#include <stdio.h>

float sub(float a, float b)
{
    float res;
    res = a / b;
    return res;
}

int main()
{
    float fnum, snum;
    printf("Enter first number:");
    scanf("%f", &fnum);
    printf("Enter second Number:");
    scanf("%f", &snum);
    printf("%.2f / %.2f = %.2f", fnum, snum, sub(fnum, snum));
    return 0;
}