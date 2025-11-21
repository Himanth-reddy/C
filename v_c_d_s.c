#include<stdio.h>
int main()
{
    char a[100];
    int i,v=0,d=0,s=0,c=0;
    printf("Enter the sentence :\n");
    scanf("%[^\n]s",a);
    for(i=0;a[i]!='\0';i++)
    {
        {if(a[i]=='a'||a[i]=='e'||a[i]=='i'||a[i]=='o'||a[i]=='u')
        v++;
        else if (a[i]>='0' && a[i]<='9')
        d++;
        else if (a[i]==' ')
        s++;
        else 
        c++;}
    }
      printf("The number of vowels are : %d\n",v);
      printf("The number of digits are : %d\n",d);
      printf("The number of space are : %d\n",s);
      printf("The number of consonants are : %d\n",c);

    
    return 0;
}