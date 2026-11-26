#include <stdlib.h>
#include <stdio.h>
int main()
{
    int *ptr;
    ptr=malloc(4);
    *ptr=5;
    printf("%d",*ptr);
    free(ptr);
}