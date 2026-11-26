#include <stdio.h>
void isprime(int a)
{
    int i=1 ,count=0;
    while(i<=a)
  {
    if(a%i==0)
    count++;
    i++;
  }
  if(count==2)
  printf("%d prime \n",a);
}
void main()
{
   int num, j=1;
  printf("Enter amount of numbers to be checked\n");
  scanf("%d",&num);
  while(j<=num)
  {
   isprime(j);
   j++;
  }
}