#include<stdio.h>
int main()
{
    int i=1,n;
    printf("enter the n value ");
    scanf("%d",&n);
    table:
        printf("%d*%d=%d\n",n,i,i*n);
        i++;
        if (i<=10)
        goto table;
        return 0;
}