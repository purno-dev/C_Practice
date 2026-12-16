#include <stdio.h>
#include <string.h>
int main()
{
    char fname[999];
    char lname[999];
    char out[999];
    printf("Enter yout first name:");
    fgets(fname, sizeof(fname), stdin);
    printf("Enter the last name:");
    fgets(lname, sizeof(lname), stdin);

    fname[strcspn(fname, "\n")] = '\0';
    lname[strcspn(lname, "\n")] = '\0';

    strcpy(out, fname);
    strcat(out, " ");
    strcat(out, lname);
    printf("Full name is:%s", out);
    return 0;
}