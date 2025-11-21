#include<stdio.h>
int main()
{
    int a[10],i,j,n,temp;
    printf("enter n value");
    scanf("%d",&n);
    printf("enter %d elements ",n);
    for(i=1;i<n;i++)
    scanf("%d",&a[i]);
    for(i=1;i<n;i++)
    {
        for(j=0;j<n-i;j++)
        {
            if(a[j]>a[j+1])
            {
                temp=a[j];
                a[j]=a[j+1];
                a[j+1]=temp;
            }
        }
    }
    printf("The asscending order is :\n");
    for(i=0;i<n;i++)
    printf("%d\t",a[i]);
    return 0;
}