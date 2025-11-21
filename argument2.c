#include<stdio.h>
int main()
{
    FILE *fp;
    fp=fopen("argument1.txt","r");
    fprintf(fp,"Welcome AIML-3 students\n");
    fclose(fp);
    return 0;
}