#include <stdio.h>
int main()
{
    int N , sum;
    printf("Enter the number of numbers sum to be calculated ");
    scanf("%d",&N);
    sum=0;
    for(int i=1;i<=N;i++)
    sum=sum+i;
    printf("Sum of N numbers is %d",sum);
    return(0);
}