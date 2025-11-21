#include<stdio.h>
int main()
{
    int a,b;
    printf("Enter the value:");
    scanf("%d",&a);
    b=a;
    printf("%d\n",b);
    b=a+=5;
    printf("%d\n",b);
    b=a-=5;
    printf("%d\n",b);
    b=a*=5;
    printf("%d\n",b);
    b=a/=5;
    printf("%d\n",b);
    return 0;


}