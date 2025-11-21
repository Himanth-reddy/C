#include<stdio.h>
#include<math.h>
int main()
{
    int a,b,c;
    printf("Enter the values of a and b:");
    scanf("%d%d",&a,&b);
    c=a&b;
    printf("%d\n",c);
    c=a|b;
    printf("%d\n",c);
    c=a>>b;
    printf("%d\n",c);
    c=a<<b;
    printf("%d\n",c);
    c=a^b;
    printf("%d\n",c);
    c=~a;
    printf("%d\n",c);
    c=~b;
    printf("%d",c);
    return 0;

}