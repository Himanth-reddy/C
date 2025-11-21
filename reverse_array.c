#include<stdio.h>
int main ()
{
    int i,n,a[10];
    printf("Enter the number");
    scanf("%d",&n);
    printf("Enter %d of an elements\n");
    for(i=0;i<n;i++)
    scanf("%d",&a[i]);
    printf("The reverse of an array is:\n");
    for(i=n-1;i>=0;i--)
    printf("%d\t",a[i]);
    return 0;
}
