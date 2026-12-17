#include <stdio.h>
int main()
{
    int n, sum = 0;
    printf("Number of elemnt:");
    scanf("%d", &n);

    int arr[n];

    printf("Enter %d element", n);
    printf("\n");
    for (int i = 0; i < n; i++)

    {
        printf("Element %d:", i + 1);
        scanf("%d", &arr[i]);
    }
    for (int i = 0; i < n; i++)
    {
        sum += arr[i];
    }
    printf("Summation %d", sum);
    printf("\n");
    printf("Average %d", sum / n);
    return 0;
}