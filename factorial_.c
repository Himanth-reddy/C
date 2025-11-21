#include<stdio.h>
int factorial(int n)
{
    int f;
    if(n==0)
    return 1;
    else
    return f=n*factorial(n-1);
    return f;
}
int main()
{
    int n;
    printf("Enter the n value: ");
    scanf("%d",&n);
    printf("Factorial of %d is %d",n,factorial(n));
}