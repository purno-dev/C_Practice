#include <stdio.h>

void swap(int a, int b)
{
    int temp;
    temp=a;
    a = b;
    b = temp;
    
}

int main()
{
    int x, y;
    printf("Enter value of X:");
    scanf("%d", &x);
    printf("Enter value of Y:");
    scanf("%d", &y);
    printf("Before Swaping X=%d , y=%d", x, y);
    printf("\n");
    swap(x, y);
    printf("After Swaping X=%d , y=%d", x, y);
    return 0;
}