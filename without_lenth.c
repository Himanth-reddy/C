#include<stdio.h>
#include<string.h>
int main()
{
    char a[]="aiml3";
    int i,l=0;
    for(i=0;a[i]!='\0';i++)
    l++;
    printf("the string length is :%d\n",l);
    for(i=l-1;i>=0;i--)
    printf("The String reverse is : %s",l);
    return 0;
}