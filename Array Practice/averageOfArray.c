//Average of inputed array

#include <stdio.h>

int main()
{
    int n;
    float avg,sum=0;
    printf("Enter the number of elements:");
    scanf("%d", &n);
    int arr[n];
    printf("Enter the %d elements:\n", n);
    for (int i = 0; i < n; i++)
    {
        printf("Elements %d:", i + 1);
        scanf("%d", &arr[i]);
    }

    for (int i = 0; i < n; i++)
    {
        sum = sum + arr[i];
    }
    avg = sum / n;
    printf("The average of array is:%.2f", avg);
    return 0;
}