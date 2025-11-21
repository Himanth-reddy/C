#include<stdio.h>
int main()
{
    int a[10],i,n,key,f=0;
    printf("Enter the n value");
    scanf("%d",&n);
    printf("Enter %d element");
    for(i=0;i<n;i++)
    scanf("%d",&a[i]);
    printf("Enter Search elements\n");
    scanf("%d",&key);
    for(i=0;i<n;i++)
    {
        if(key==a[i])
        {
            f=1;
            break;
        }
    }
    if(f==1)
    printf("The Search element is %dth position",i);
    else
    printf("Sorry no such element is found");
    return 0;
}