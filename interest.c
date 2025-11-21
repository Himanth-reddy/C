#include<stdio.h>
int main()
{
    int p=10000,t=12,r=2,a,s;
    a=p*t*r/100;
    s=a+p;
    printf("simple interest is %d\n",a);
    printf("total amount is %d",s);
    return 0;
}