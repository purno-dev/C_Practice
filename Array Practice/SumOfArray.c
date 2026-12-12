//Sum of array
#include <stdio.h>

int main()
{
    int n, sum = 0;
    printf("Enter the number of elements:");
    scanf("%d", &n);
    int arr[n];
    printf("Enter the %d elemnts:\n", n);
    for (int i = 0; i < n; i++)
    {
        printf("Elements %d:", i + 1);
        scanf("%d", &arr[i]);
    }
    for (int i = 0; i < n; i++)
    {
        sum = sum + arr[i];
    }
    printf("Summation of given array is:%d", sum);
    return 0;
}