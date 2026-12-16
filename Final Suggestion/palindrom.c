#include <stdio.h>
#include <string.h>

int main()
{
    char word[500];
    char tmp[500];
    int i, j;
    printf("Enter a word:");
    scanf("%s", word);
    int size = strlen(word);
    for (i = size - 1, j = 0; i >= 0; i--, j++)
    {
        tmp[j] = word[i];
    }
    tmp[size] = '\0';
    if (strcmp(tmp, word) == 0)
    {
        printf("%s is palindrome",word);
    }
    else
    {
        printf("%s is not palindrome",word);
    }
    return 0;
}