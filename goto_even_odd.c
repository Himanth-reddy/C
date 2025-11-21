#include<stdio.h>
int main()
{
    int n;
    printf("enter n value");
    scanf("%d",&n);
    if (n%2==0)
    goto even;
    else
     goto odd;
    odd:printf("Given number is odd\n");
    return 0;
    goto even ;
    even :printf("given number is even ");
    return 0;
}