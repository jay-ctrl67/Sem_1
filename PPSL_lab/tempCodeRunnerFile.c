#include <stdio.h>
int gcd(int a,int b)
{
    for(int i=b;i>=1;i--)
    {
        if(a%i==0&&b%i==0)
        return(i);
    }
    return(0);
};
int Lcm(int a,int b)
{
   int i=2,lcm=1;
   while(i!=100)
   {
    if(a==1&&b==1)
    i=100;
    else if(a%i==0||b%i==0)
    {
        lcm=lcm*i;
        if(a%i==0)
        a=a/i;
        if(b%i==0)
        b=b/i;
    }
    else 
    i++;
   }
   return lcm;
};

int main()
{
    int a ,b;
    printf("Enter large number followed by smaller number \n");
    scanf("%d%d",&a,&b);
    printf("%d \n",gcd(a,b));
    printf("%d \n",Lcm(a,b));
}