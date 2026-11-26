#include <stdio.h>
int add(int a, int b)
{
    return(a+b);
}
int main()
{
    int a,b;
    printf("Enter two numbers\n");
    scanf("%d%d",&a,&b);
    int c =add(a,b);
    printf("Sum of the two numbers are %d",c);
}