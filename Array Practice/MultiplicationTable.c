#include <stdio.h>

int main ()
{
    int arr[10][10];
    int sum=0;
    for (int i=0; i<10; i++)
    {
        printf("Table of %d", i+1);
        for(int j=0; j<10; j++)
        {
            sum+=(i+1);
        }
    }
}