#include <stdio.h>
int main()
{
    int n,i; 
    printf("Enter number of elements ");
    scanf("%d",&n);
     printf("Enter %d elements of the array \n",n);
    int arr[n];
    for(int i=0;i<n;i++)
     scanf("%d",&arr[i]);
    printf("The Elements of the array are :\n");
    for(int i=0;i<n;i++)
     printf("%d ",arr[i]);
    return(0);
}