#include<stdio.h>
#include<math.h>
int main()
{
    double a,b,c;
    printf("Enter the values:");
    scanf("%lf%lf",&a,&b);
    c=(a<=b)?a:b;
    printf("%.lf\n",c);
    c=(a>=b)?a:b;
    printf("%.lf\n",c);
    c=(a==b)?a:b;
    printf("%.lf\n",c);
    c=(a>b)?a:b;
    printf("%.lf\n",c);
    c=(a!=b)?a:b;
    printf("%.lf",c);
    return 0;
}