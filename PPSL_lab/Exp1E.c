#include  <stdio.h>
void main()
{
    int A,B,C;
    printf(" Enter Three numbers ");
    scanf("%d %d %d",&A,&B,&C );
    if(A>B && A>C)
    printf("Largest number is %d",A);
    if(B>C && B>A)
    printf("Largest number is %d",B);
    if(C>B && C>A)
    printf("Largest number is %d",C);

}