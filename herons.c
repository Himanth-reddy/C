#include<stdio.h>
#include<math.h>
#include<conio.h>
int main()
{
    
   float a,b,c,S,area;
   printf("Enter the sides:");
   scanf("%f%f%f",&a,&b,&c);
    S=(a+b+c)/2;
    printf("%f",S);
   
   area=sqrt(S*(S-a)*(S-b)*(S-c));
   printf("%f\n",area);
   return 0;

}