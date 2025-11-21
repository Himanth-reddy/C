#include<stdio.h>
int main()
{
    int i,n,f=0;
    printf("Enter n value:");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        if(n%i==0)
        {
            f++;
        }
    }
    if(f==2)
    {
        printf("it's a prime  number");

    }
    else
    {
        printf("it's not a prime number");
    }
return 0;
}