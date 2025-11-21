#include<stdio.h>
int main ()
{
    int a[50],i,n,min,max;
    printf("enter the value ");
    scanf("%d",&n);
    printf("enter %d element\n",n);
    for(i=0;i<n;i++)
    scanf("%d",&a[i]);
     min=max=a[0]; 
    for (i=0;i<n;i++)
    {
        if(a[i]> max)
        max=a[i];
        else if (a[i]< min)
        min=a[i];

    }
    printf("min=%d\n",min);
    printf("max=%d\n",max);
    return 0;
}