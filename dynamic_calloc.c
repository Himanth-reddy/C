#include<stdio.h>
#include<stdlib.h>
int main()
{
    int i,sum=0,n;
    printf("How many to store in array: ");
    scanf("%d",&n);

    int *a;
    a=calloc(n,sizeof(int));
    for (i=0;i<n;i++)
    {
        scanf("%d", a + i );
        sum =sum + *(a+i);
    }
    printf("sum is :%d\n",sum);
    
        int *aa;
    {
        aa = realloc(a,4);
        scanf("%d",aa+i);
        sum +=*(aa+i);
        printf("sum is : %o\n", sum);
    } 
    for (i=0;i<6;i++)
    printf("%d\n", aa+i);
    return 0;

}