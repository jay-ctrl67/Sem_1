#include <stdio.h>
int main()
{
    int A[10][10],B[10][10],C[10][10];
    int r,c;
    printf("Enter the number of rows and columns of the matrix: ");
    scanf("%d %d",&r,&c);
    printf("Enter the elements of the first matrix:\n");
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        scanf("%d",&A[i][j]);
    }
    printf("Enter the elements of the second matrix:\n");
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        scanf("%d",&B[i][j]);
    }
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        C[i][j]=A[i][j]+B[i][j];
    }
    printf("The sum of the two matrices is:\n");
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        printf("%d ",C[i][j]);
        printf("\n");
    }
}