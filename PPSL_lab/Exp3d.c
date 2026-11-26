#include <stdio.h>
int main()
{
    int N, count;
    printf("Enter the number ");
    scanf("%d",&N);
    count=0;
    while(N!=0)
    {
    N=N/10;
    count++;
    }
    printf("Number of digits %d",count);
    return(0);
}