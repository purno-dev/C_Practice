#include <stdio.h>

int factorial(int a)
{
    int res = 1;
    for (int i = 1; i <= a; i++)
    {
        res *= i;
    }
    return res;
}

int main()
{
    int num;
    printf("Enter a number:");
    scanf("%d", &num);
    printf("Factorial of %d is %d", num, factorial(num));

    return 0;
}