#include <stdio.h>

void calculate(int* p, int* q){
    *p = *p + *q;
    q = p;
    *q = *q + 10;
}

int main(void){
    int a = 15, b = 25;
    int *ptr1, *ptr2;
    ptr1 = &a;
    ptr2 = &b;
    calculate(ptr1, ptr2);
    printf("%d %d", a, b);
    return 0;
}