#include <stdio.h>

int main ()
{
    int n,smallest;
    printf("Enter the number of element:");
    scanf("%d",&n);
    int arr[n];
    printf("Enter %d element:\n",n);
    for (int i=0; i<n; i++)
    {
        printf("Element %d:",i+1);
        scanf("%d",&arr[i]);
    }
    smallest=arr[0];
    for (int i =0; i<n; i++)
    {
        if (smallest>arr[i])
        {
            smallest=arr[i];
        }
    }
    printf("The smallest element is %d",smallest);
    return 0;
}