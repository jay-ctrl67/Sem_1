#include <stdio.h>
void main()
{
    int bp,hra,da,gross;
    printf("Enter Basic Pay ");
    scanf("%d",&bp);
    hra= 0.2*bp;
    da=0.1*bp;
    gross= bp+hra+da;
    printf("Gross = %d",gross);
}