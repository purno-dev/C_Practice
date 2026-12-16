#include <stdio.h>
int main()
{
    int n1, n2;
    printf("First array element number:");
    scanf("%d", &n1);
    int a[n1];
    printf("Enter %d elements:\n", n1);
    for (int i = 0; i < n1; i++)
    {
        printf("Element %d:", i + 1);
        scanf("%d", &a[i]);
    }

    printf("Second array element number:");
    scanf("%d", &n2);
    int b[n2];
    printf("Enter %d elements:\n", n2);
    for (int i = 0; i < n2; i++)
    {
        printf("Element %d:", i + 1);
        scanf("%d", &b[i]);
    }

    int c[n1 + n2];

    for (int i = 0; i < n1; i++)
    {
        c[i] = a[i];
    }

    for (int i = 0; i < n2; i++)
    {
        c[n1 + i] = b[i];
    }

    for (int i = 0; i < n2 + n1; i++)
    {
        printf("%d ", c[i]);
    }
}