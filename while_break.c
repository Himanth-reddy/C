#include<stdio.h>
int main()
{
    int a=1,b=10;
    while(a<=b)
    {
        printf("%d\n",a);
        a++;
        if (a==5)
        break;
    }
    return 0;
}