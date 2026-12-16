#include <stdio.h>
#include <string.h>
int main (){
    char first[50], second [50];
    printf("Eneter first name:");
    scanf("%s",first);

    printf("Enter second name:");
    scanf("%s",second);
    
    strcat(first,second);
    printf("full name :%s",first);
    return 0 ;
    
}