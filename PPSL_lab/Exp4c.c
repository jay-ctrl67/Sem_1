#include <stdio.h>
int main()
{
    int n,i,sum=0,max,min; 
    printf("Enter number of elements ");
    scanf("%d",&n);
     printf("Enter %d elements of the array \n",n);
    int arr[n];
    for(int i=0;i<n;i++)
     scanf("%d",&arr[i]);
    max=arr[0];
    min=arr[0];
    for(int i=0;i<n;i++)
    {
        if(min>arr[i])
        min=arr[i];
        if(max<arr[i])
        max=arr[i];
    }
    printf("The Max of the elements is %d and The Min is %d",max,min);
    return(0);
}