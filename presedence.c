#include<stdio.h>
#include<math.h>
int main()
{
    float a,b,c,d,e;
    float f;
    printf("Enter the values:");
    scanf("%f%f%f%f%f",&a,&b,&c,&d,&e);
    f=(a+b)*c/d-e;
    printf("Result:%.2f",f);
    return 0;
}