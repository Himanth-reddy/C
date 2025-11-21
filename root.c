#include<stdio.h>
#include<math.h>
int main()
{
    float a,b,c,s1,s2;
    printf("Enter the values:");
    scanf("%f%f%f",&a,&b,&c);
    s1=-b+sqrt(b*b-4*a*c)/(2*a);
    s2=-b-sqrt(b*b-4*a*c)/(2*a);
    printf("Positive values %f\n",s1);
    printf("Negative values %f",s2);

 return 0;

}