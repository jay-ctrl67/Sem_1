#include <stdio.h>
void main()
{
    int num;
    int a=0;
    int b=1;
    printf("\nEnter number fo terms to be displayed \n");
    scanf("%d",&num);
    printf("Fibonacci Series is :-\n");
   if(num==1)
    printf("0");
   if(num>=2)
    {
      int i=2,c;
      printf("0 1 ");
      while(i<num)
      {
        c=a+b;
        printf("%d ",c);
        a=b;
        b=c;
        i++;
      }
    }

} 