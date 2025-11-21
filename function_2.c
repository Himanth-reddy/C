#include<stdio.h>
void sum ();
int main(int , int )
{
    sum (10,20);
    sum(976,24);
    return 0;
}
void sum (int x,int y)
{
    int c;
    c=x+y;
    printf("Addition is %d\n",c);
}