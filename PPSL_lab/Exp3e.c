#include <stdio.h>
int main()
{
    int N, rev;
    printf("Enter the number ");
    scanf("%d",&N);
    rev=0;
    while(N!=0)
    {
        rev= N%10+(rev*10);
        N=N/10;
    }
    printf("Reverse of Number is %d",rev);
    return(0);
}