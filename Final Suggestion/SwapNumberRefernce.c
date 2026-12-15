#include <stdio.h>

void swap(int *a, int *b)
{
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
    return 0;
}

int main()
{
    int x, y;
    printf("Enter X value:");
    scanf("%d", &x);
    printf("Enter Y value:");
    scanf("%d", &y);
    printf("Before X = %d and Y = %d", x, y);
    printf("\n");
    swap(&x, &y);
    printf("After X = %d and Y = %d", x, y);
    return 0;
}