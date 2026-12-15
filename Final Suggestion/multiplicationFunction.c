#include <stdio.h>

int mul(int a, int b)
{
    int res;
    res=a*b;
    return res;
}

int main()
{
    int fnum,snum;
    printf("Enter first Number:");
    scanf("%d",&fnum);
    printf("Enter second Number:");
    scanf("%d",&snum);
    printf("%d X %d = %d",fnum,snum,mul(fnum,snum));
    return 0;

}