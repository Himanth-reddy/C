#include<stdio.h>
void arrayr(int[],int);
void arrayp(int[],int);
int main()
{
	int a[10],n;
	printf("enter n value: ");
	scanf("%d",&n);
	arrayr(a,n);
	arrayp(a,n);
}
void arrayr(int a[],int n)
{
	int i;
	printf("enter %d elements",n);
	for(i=0;i<n;i++)
	scanf("%d",&a[i]);
	
}
void arrayp(int a[],int n)
{
 int i;
	printf("The Array elements are:\n");
	for(i=0;i<n;i++)
	printf("a[%d] is %d\n",i,a[i]);
}