#include <stdio.h>
#include <string.h>

int main()
{
    char sen[500];
    int word = 0;
    printf("Enter a sentence:");
    fgets(sen, sizeof(sen), stdin);

    for (int i = 0; sen[i] != '\0'; i++)
    {
        if (sen[i] != ' ' && i == 0 || sen[i - 1] == ' ')
        {
            word++;
        }
    }
    printf("The number of word is:%d", word);
}
