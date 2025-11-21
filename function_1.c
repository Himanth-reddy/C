#include<stdio.h>
void add ();
int main()
{
    add();
    add();
    return 0;

}
void add()
{
    int a,b,c;
    scanf("%d\n%d",&a,&b);
    c=a+b;
    printf("Addition is %d\n",c);
}