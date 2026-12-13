#include <stdio.h>

int main()
{
    int n, pos, val;
    printf("Enter the number of element:");
    scanf("%d", &n);
    int arr[n];
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++)
    {
        printf("Element %d:", i+1);
        scanf("%d", &arr[i]);
    }
    printf("Elemnts are:");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
    printf("Position Where you want to insert value:");
    scanf(" %d",&pos);
    printf("Enter the value you wish to insert:");
    scanf(" %d",&val);
    arr[pos-1]=val;
    printf("\n");
    printf("Updated Elemnts are:");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    

}