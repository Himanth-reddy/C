#include<stdio.h>
#include<string.h>
int main ()
{
    char s1[]="AIML three",s2[]="branch";
    printf("string 2 in capital is :%s\n",strupr(s2));
    printf("string 1 is :%s\n",strlwr(s1));
    printf("string : %s\n",strlen(s2));
    printf("string : %s\n",strcpy(s1,s2));
    printf("string : %s\n",strcat(s1,s2));
    printf("string : %s\n",strcmp(s1,s2));
    printf("string : %s\n",strrev(s2));
    return 0;
}