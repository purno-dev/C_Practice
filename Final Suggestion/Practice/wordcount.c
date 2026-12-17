#include <stdio.h>
#include <string.h>

int main()
{
    int word=0;
    char str[9999];
    printf("Enter a sentence:");
    fgets(str,sizeof(str),stdin);
    for(int i=0; str[i]!='\0';i++)
    {
        if(str[i]!=' ' && i==0 || str[i-1]==' ')
        {
            word++;
        }
    }
    printf("Word:%d",word);
}