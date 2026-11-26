#include <stdio.h>
int main()
{
    int A[10][10], r,c;
    printf("Enter the number of rows and columns of the matrix: ");
    scanf("%d %d",&r,&c);
    printf("Enter the elements of the matrix:\n");
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        scanf("%d",&A[i][j]);
    }
    printf("The diagonal elements of the matrix are:\n");
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            if(i==j)
            printf("%d ",A[i][j]);
            else
            printf("  ");
        }
        printf("\n");
    }
}