#include<stdio.h>
int main()
{
    int u,t,a,s;
    printf("Enter the values:");
    scanf("%d%d%d",&u,&t,&a);
    s=u*t+(a*t*t)/2;
    printf("The value of S is:%d",s);
    return 0;
}