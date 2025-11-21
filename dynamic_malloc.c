#include<stdio.h>
#include<stdlib.h>
int main()
{
    int i,sum=0,n;
    printf("How many arrays are stored: ");
    scanf("%d",&n);

    int *a=malloc(n*sizeof(int));
    for (i=0;i<n;i++)
    {
        scanf("%d", a + i );
        sum =sum + *(a+i);
    }
    printf("sum is :%d\n",sum);
    return 0;

}