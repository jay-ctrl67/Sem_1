#include <stdio.h>
void display()
{
   static int x =10;
   printf("Value of x %d \n",x);
   x=x+1;
}
int main()
{
    for(int i=0;i<3;i++)
    {
        display();
    }
}