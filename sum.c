#include<stdio.h>
int main()
{
    int i,n,a[10],sum=0;
    printf("Enter the value");
    scanf("%d",&n);
    printf("Enter %d elements\n");
    for(i=0;i<n;i++)
    scanf("%d",&a[i]);
    for(i=0;i<n;i++)
    sum+=a[i];
    printf("Sum is %d",sum);
    return 0;
}