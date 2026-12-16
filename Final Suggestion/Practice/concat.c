#include <stdio.h>
#include <string.h>

int main()
{
    char fname[1000];
    char lname[1000];
    char out[1000];
    printf("Enter first name:");
    fgets(fname, sizeof(fname), stdin);
    printf("Enter last name:");
    fgets(lname, sizeof(lname), stdin);

    fname[strcspn(fname, "\n")] = '\0';
    fname[strcspn(lname, "\n")] = '\0';

    strcat(fname, " ");
    strcat(fname, lname);
    printf("Full name is:%s", fname);
    return 0;
}