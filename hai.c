#include<stdio.h>
int main()
{
    char a[10];
    scanf("%[^\n]s",a);
    printf("The String is %s ",a);
    return 0;
}