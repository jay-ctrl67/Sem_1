#include <stdio.h>
 void square(float s)
{
    float d = s*s;
    printf("The square of the number is %.2f",d);
}
int main()
{
    float s ;
    printf("Enter number\n");
    scanf("%f",&s);
    square(s);
}