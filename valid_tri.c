#include<stdio.h>
int main()
{
    int a,b,c;
    printf("enter the three side of triangle:");
    scanf("%d%d%d",&a,&b,&c);
    if(a+b>c&&b+c>a&&c+a>b)
    {
        printf("your triangle is valid.");
    }
    else
    {
        printf("your triangle is invalid.");

    }
    return 0;
}