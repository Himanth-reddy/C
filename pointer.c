#include<stdio.h>
int main()
{
    int a=10,*p;
    p=&a;
    printf("a value is:%d\n",a);
    printf("a value is:%d\n",*p);
    printf("a address is:%d\n",p);
    printf("a address is:%d\n",&a);
    return 0;
}