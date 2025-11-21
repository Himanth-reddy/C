#include<stdio.h>
#include<math.h>
int main() 
{
    int a[10][10],b[10][10],c[10][10],i,j,r,co;
    printf("enter the number of row(s) and column(s):");
    scanf("%d %d",&r,&co);
    printf("Enter elements of first matrix:");
    for(i=0;i<r;i++) 
    {
        for(j=0;j<co;j++) 
        {
            scanf("%d",&a[i][j]);
        }
    }
    printf("Enter elements of second matrix:\n");
    for(i=0;i<r;i++) 
    {
        for(j=0;j<co;j++) 
        {
            scanf("%d",&b[i][j]);
        }
    }
    for(i=0;i<r;i++) 
    {
        for(j=0;j<co;j++) 
        {
            c[i][j]=(a[i][j])+(b[i][j]);
        }
    }
    printf("addition is:\n");
    for(i=0;i<r;i++)
    {
        for(j=0;j<co;j++)
        {
            printf("%d\t",c[i][j]);

        }
        printf("\n");
    }
    return 0;
}