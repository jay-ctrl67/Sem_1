#include <stdio.h>
#include <stdlib.h>
int main()
{
    int *p, *q;
    int n, newn, i;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    p = (int *)malloc(n * sizeof(int));
    q = (int *)calloc(n, sizeof(int));
    printf("Initial values using calloc:\n");
    for (i = 0; i < n; i++)
        printf("%d ", q[i]);
    printf("\nEnter %d elements:\n", n);
    for (i = 0; i < n; i++)
        scanf("%d", &p[i]);
    printf("Enter new number of elements: ");
    scanf("%d", &newn);
    p = (int *)realloc(p, newn * sizeof(int));
    printf("Enter new elements (if any):\n");
    for (i = n; i < newn; i++)
        scanf("%d", &p[i]);
    printf("Updated array:\n");
    for (i = 0; i < newn; i++)
        printf("%d ", p[i]);
    free(p);
    free(q);
    return 0;
}