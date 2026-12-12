#include <stdio.h>

int main ()
{
    int n,largest;
    printf("Enter the number of array:");
    scanf("%d",&n);
    int arr[n];
    printf("Enter Elements:\n");
    for (int i =0; i<n; i++)
    {
        printf("Elements %d:", i+1);
        scanf("%d",&arr[i]);
    }
    largest=arr[0];

    for (int i =0; i<n; i++)
    {
        if (largest<arr[i])
        {
            largest=arr[i];
        }
    }

    printf("The largest elemnt is %d",largest);
    return 0;
}