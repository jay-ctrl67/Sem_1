#include <stdio.h>
void main()
{
    int a, b, c,r;
    printf("Enter the value of two numbers\n");
    scanf("%d %d",&a,&b);
    printf("Enter 1 for Additon \n");
    printf("Enter 2 for Subtraction \n");
    printf("Enter 3 for Multiplycation \n");
    printf("Enter 4 for Divison \n");
    scanf("%d",&c);
    switch(c)
    {
        case 1 :
            r=a+b;
            printf("Addition of  %d+ %d= %d",a,b,r);
            break;
        case 2 :
            r=a-b;
            printf("Subtraction of  %d- %d= %d",a,b,r);
            break;
        case 3 :
            r=a*b;
            printf("Multiplycation  of  %d x %d= %d",a,b,r);
            break;
        case 4 :
            r=a/b;
            printf("Division of  %d / %d= %d",a,b,r);
            break;
        default :
            printf("Invalid Choice");
            break;
    }
}