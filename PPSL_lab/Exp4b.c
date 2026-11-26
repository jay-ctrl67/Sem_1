#include <stdio.h>
int main()
{
    int n,i,sum=0,avg; 
    printf("Enter number of elements ");
    scanf("%d",&n);
     printf("Enter %d elements of the array \n",n);
    int arr[n];
    for(int i=0;i<n;i++)
    {
     scanf("%d",&arr[i]);
     sum=sum+arr[i];
    }
    avg=sum/n;
    printf("The sum of the elements is %d and The average is %d",sum,avg);
    return(0);
}