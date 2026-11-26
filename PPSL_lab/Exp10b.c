#include <stdio.h>
int main()
{
    register int i=0;
    int sum=0;
    for (i=1;i<6;i++)
    {
        sum=sum+i;
        printf("sum = %d\n",sum);
        printf("i = %d\n",i);
    }
    printf("\n Final value of sum %d\n",sum);
}
