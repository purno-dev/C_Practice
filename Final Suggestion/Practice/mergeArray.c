#include <stdio.h>
int main()
{
    int n1, n2;
    printf("First array elements number:");
    scanf("%d", &n1);
    int arr1[n1];
    printf("Enter %d Element", n1);
    printf("\n");
    for (int i = 0; i < n1; i++)
    {
        printf("Element %d:", i + 1);
        scanf("%d", &arr1[i]);
    }

    printf("Second array elements number:");
    scanf("%d", &n2);
    int arr2[n2];
    printf("Enter %d element", n2);
    printf("\n");
    for (int i = 0; i < n2; i++)
    {
        printf("Elements %d:", i + 1);
        scanf("%d", &arr2[i]);
    }
    int arr[n1 + n2];

    for (int i = 0; i < n1; i++)
    {
        arr[i] = arr1[i];
    }
    for (int i = 0; i < n2; i++)
    {
        arr[n1 + i] = arr2[i];
    }

    printf("Merged Array:");
    for (int i = 0; i < n1 + n2; i++)
    {
        printf("%d ", arr[i]);
    }
    return 0;
}