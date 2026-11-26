#include <stdio.h>
int main()
{
    int num1,num2;
    printf("Enter the numbers to be compared and printed as the greater or if both equal: ");
    scanf("%d %d",&num1,&num2);
    if(num1>num2)
    printf("The number %d is greater than other number.\n",num1);
    else
    if(num2>num1)
    printf("The number %d is great than other number.\n",num2);
    else
    printf("Both the numbers entered are equal:%d\n",num1);
    return 0;
}