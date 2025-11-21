#include<stdio.h>
int main()
{
    int n,r=0,re,temp;
    scanf("%d",&n);
    temp=n;
    while(n!=0)
    {
        re=n%10;
        r=r*10+re;
        n=n/10;
    }
    if(temp==r)
        printf("it is a palindrome number");
    else
        printf("it is not a palindrome number");
    return 0;
}