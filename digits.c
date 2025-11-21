#include<stdio.h>
int main()
{
    char a[10],i;
    int c=0;
    scanf("%[^\n]s", a);
    for(i=0;a[i]!='\0';i++)
    c++;
    printf("The String is %d letters",c);
    return 0;
}