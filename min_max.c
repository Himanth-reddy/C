#include<stdio.h>
int main()
{
    int a[100],n,i,min,max;
    printf("enter the value");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    printf("enter %d elements");
    scanf("%d",a[i]);
    for(i=0;i<n;i++)
    max=min=a[0];
    {
        
        if(a[i]> max)
        max=a[i];
        else if (a[i]< min)
        min=a[i];

    }
}