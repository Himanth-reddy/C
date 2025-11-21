#include<stdio.h>
void test();
int main()
{
    test ();
    test ();
    test ();

}
void test ()
{
    static int a=10;
    a++;
    printf("%d\n",a);

}