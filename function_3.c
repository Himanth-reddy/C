#include<stdio.h>
int sum ();
int main(int , int )
{
    sum (10,20);
    sum(902,98);
    return 0;
}
int sum (int x,int y)
{
    int c;
    c=x+y;
    printf("Addition is %d\n",c);
}