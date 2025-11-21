//Lower Triangular Matrix
/*
Output1:
Enter number rows and columns:4 4
Enter 4X4 Matrix:
1 2 3 4
1 2 3 4
1 2 3 4
1 2 3 4
Lower Triangilar Matrix is:
1 0 0 0
1 2 0 0
1 2 3 0
1 2 3 4

Output2:
Enter number rows and columns:4 3
Matrix should be square matrix
*/
#include<stdio.h>
int main()
{
	int a[10][10],r,c,i,j;
	printf("Enter number rows and columns:");
	scanf("%d%d",&r,&c);
	if(r==c)
	{
		printf("Enter %dX%d Matrix:\n",r,c);
		for(i=0;i<r;i++)
		{
			for(j=0;j<c;j++)
			{
				scanf("%d",&a[i][j]);
			}
		}
		printf("Lower Triangilar Matrix is:\n");
		for(i=0;i<r;i++)
		{
			for(j=0;j<=i;j++)
			{
				printf("%d\t",a[i][j]);
			}
			for(j;j<c;j++)
			{
				printf("0\t");
			}
			printf("\n");
		}
	}
	else
	printf("Matrix should be square Matrix.");
	return 0;
}