#include<stdio.h>
void test(int *a)
{
    *a=10;
    printf("The value inside function %d\n",*a);
}
int main()
{
    int a =20;
    printf("Orignal value %d\n",a);
    test(&a);
    printf("Value of a after function call in main %d\n",a);
}