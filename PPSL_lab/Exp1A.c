#include  <stdio.h>
void main()
{
    int P,R,T,SI;
    printf(" Enter Principal amount, Rate and Time ");
    scanf("%d %d %d",&P,&R,&T );
    SI= (P*R*T)/100;
    printf("Simple Intrest is %d",SI);

}