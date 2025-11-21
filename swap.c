#include<stdio.h>
int main()
{
    double a,b;
    printf("Enter the values:");
    scanf("%lf%lf",&a,&b);

    printf("Before swapping: a=%.lf b=%.lf\n ",a,b);
    printf("After swapping: a=%.lf b=%.lf", b,a);
    return 0 ;
}