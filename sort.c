#include<stdio.h>
int main ()
{
    int i,j,n,a[10],temp=0,mini;
    printf("Enter the no of values: ");
    scanf("%d",&n);
    printf("Enter the n values: ");
    for(i=0;i<n;i++)
    scanf("%d",&a[i]);
    for(j=i++;j<n;j++)
    {
        if(a[j]=a[mini])
        mini=j;

    }
    temp=a[mini];
    a[mini]=a[i];
    a[i]=temp;
    for(i=0;i<n;i++)
    printf("%d\t",a[i]);
    return 0;

}