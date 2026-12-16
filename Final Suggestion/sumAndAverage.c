#include <stdio.h>

int main()
{
    int n;
    float avg,sum=0;
    printf("Enter the number of element:");
    scanf("%d",&n);
    int arr[n];
    printf("Enter %d elements\n",n);
    for(int i=0; i<n; i++)
    {
        printf("Element %d:",i+1);
        scanf("%d",&arr[i]);
    }
    for(int i=0; i<n; i++)
    {
        sum+=arr[i];
    }
    printf("Sum of these elemts are:%.2f\n",sum);
    printf("Average of these elemts are:%.2f\n",sum/n);


}