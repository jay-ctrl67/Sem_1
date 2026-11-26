#include <stdio.h>
void main()
{
    int marks;
    printf("Enter the marks of the student for displaying their respective grade: ");
    scanf("%d",&marks);
    if(marks>=90 )
    printf("The Grade attained by the student is: A+\n");
    else if(marks>=80 )
    printf("The Grade attained by the student is: A\n");
    else if(marks>=70)    
    printf("The Grade attained by the student is: B\n");
    else if(marks>=60 )
    printf("The Grade attained by the student is: C\n");
    else if(marks>=40 )
    printf("The Grade attained by the student is: D\n");
    else
    printf("The Grade attained by the student is: F\n");
}