#include<stdio.h>
#include"file2.c"
int a;
void print ();
int main()
{
    a=10;
    printf("a in file1=%d",a);
    print();
    
}
