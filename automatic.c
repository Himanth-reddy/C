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
    auto int a=10;
    a++;
    printf("%d\n",a);

}