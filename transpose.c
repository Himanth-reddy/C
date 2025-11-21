#include<stdio.h>
int main() 
{
    int b[10][10],i,j,r,co;
    printf("enter the number of row(s) and column(s):");
    scanf("%d %d",&r,&co);
    printf("Enter elements of first matrix:");
        for(j=0;j<co;j++) 
    {
        for(i=0;i<r;i++) 
        {
            scanf("%d",&b[i][j]);
        }
    }
    printf("Transpose is:\n");
    for(i=0;i<co;i++)
    {
    for(j=0;j<r;j++)
        {
            printf("%d\t",b[i][j]);
        }
        printf("\n");
    }
    return 0;
}