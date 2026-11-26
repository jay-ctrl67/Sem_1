#include <stdio.h>
void prime(int a)
{
    int count =0;
    for(int i=2;i<=a;i++)
    {
      if(a%i==0)
      count++;
    }
    if(count==1)
    printf("%d ",a);

}
void main()
{
    int a,b;
    printf("Enter the range\n");
    scanf("%d %d",&a,&b);
    for(int i=a ; i<=b;i++)
    {
        prime(i);
    }
}