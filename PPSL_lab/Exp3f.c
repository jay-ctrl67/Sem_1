#include <stdio.h>
int main()
{
    int N, rev, n=0,d=0;
    printf("Enter the number ");
    scanf("%d",&N);
    rev=0,n=N;
    while(n!=0)
    {
        d=n%10;
        rev= rev*10 + d;
        n=n/10;
    }
    if(N==rev)
    printf("It is a pallindrome number");
    else
    printf("It is not a pallindrome number");
    return(0);
}