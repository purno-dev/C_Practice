#include <stdio.h>

int main()
{
    int n, sum = 0;
    float avg;
    printf("Enter the number of elements:");
    scanf("%d", &n);
    int arr[n];
    printf("Enter the %d elements:", n);
    for (int i = 0; i < n; i++)
    {
        printf("Elements %d", i + 1);
        scanf("%d", &arr[i]);
    }

    for (int i = 0; i < n; i++)
    {
        sum = sum + arr[i];

    }
    avg = float (sum)/n;
    printf("The average of array is:%d",avg);
    return 0;
    
}