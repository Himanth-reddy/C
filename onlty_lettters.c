#include<stdio.h>
int main()
{
    char a[10],i;
    int c=0;
    scanf("%[^\n]s", a);
    for(i=0;a[i]!='\0';i++) 
    {
        if(a[i]>'a'&&a[i]<='z')
        c++;
    }
    printf("The String is %d letters",c);
    return 0;
}                                                                                                                                                   