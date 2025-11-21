#include<stdio.h>
#include<math.h>
int main()
{
    int sp,cp,amt;
    printf("Enter the values:");
    scanf("%d%d",&sp,&cp);
    amt=sp-cp;
    printf("Loss amount is %d",amt);
    return 0;
}