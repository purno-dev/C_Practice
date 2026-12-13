#include <stdio.h>
#include <limits.h>
int main()
{
    int n, l1, l2;
    l1 = l2 = INT_MIN;
    printf("Enter the number of element:");
    scanf("%d", &n);
    int arr[n];
    printf("Enter %d Elements:\n", n);
    for (int i = 0; i < n; i++)
    {
        printf("Element %d:", i + 1);
        scanf("%d", &arr[i]);
    }
    printf("The lements are:");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    printf("\n");
    for (int i = 0; i < n; i++)
    {
        if (arr[i] > l1)
        {
            l2 = l1;
            l1 = arr[i];
        }
        else if (arr[i] > l2 && arr[i] < l1)
        {
            l2 = arr[i];
        }
    }
    printf("Largest Number is:%d\n", l1);
    printf("Second Largest Number is:%d", l2);
    return 0;
}