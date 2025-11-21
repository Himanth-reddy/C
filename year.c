#include<stdio.h>
int main()
{
    int year,x;
    printf("Enter year");
    scanf("%d",&year);
    x=year%100;
    printf("%d",x);
    return 0;
}