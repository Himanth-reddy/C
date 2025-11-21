#include<stdio.h>
int main()
{
    /*%d =integer
      %x =hexa decimal
      %o =octa decimal
      %u =binary
    */
    int a=10,b=20,*p,*q;
    p=&a;
    q=&b;
    printf("%d value at address is %x\n",a,p);
    printf("%d value at address is %u\n",b,p);
    printf("a value is:%d\n",a);
    printf("a value is:%d\n",*p);
    printf("a address is:%d\n",p);
    printf("a address is:%d\n",&a);
    return 0;
}