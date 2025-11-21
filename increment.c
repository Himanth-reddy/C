#include<stdio.h>
int main()
{
    int a,b ;
        printf("Enter the value of a:");
        scanf("%d",&a);
    b=a++;
    printf("%d\n%d\n",b,a);
    b=++a;
     printf("%d\n%d\n",b,a);
     b=--a;
    printf("%d\n%d\n",b,a);
    b=a--;
        printf("%d\n%d\n",b,a);

    return 0;
}
