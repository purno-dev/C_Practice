#include <stdio.h>
#include <string.h>

int main()
{
    int size, i, j;
    char str[100];
    char temp[100];
    printf("Enter a word:");
    scanf("%s", &str);
    size = strlen(str);
    for (i = size - 1, j = 0; j <= size; j++, i--)
    {
        temp[i] = str[j];
    }
    temp[size] = '\0';

    if (strcmp(str, temp) == 0)
    {
        printf("%s is a palindrome", str);
    }
    else
    {
        printf("%s is not a palindrome", str);
    }
    
    return 0;
}