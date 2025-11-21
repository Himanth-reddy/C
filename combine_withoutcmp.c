#include<stdio.h>
#include<string.h>
int main()
{
    char a[]="aiml3",b[]="Branch";
    int i,j,l=0;
    for(i=0;a[i]!='\0';i++,j++)
    l++;
    for(i=l,j=0;b[j]!='\0';i++,j++)
    a[i]=b[j];
    printf("The String 1 is %c",);
    return 0;

}