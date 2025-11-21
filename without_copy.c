#include<stdio.h>
int main()
{
    char a[100],b[]="Branch";
    int i;
    for(i=0;b[i]!='\0';i++)
    a[i]=b[i];
    a[i]='\0';
    printf("The string 1 is %s ",a);
    return 0;
}