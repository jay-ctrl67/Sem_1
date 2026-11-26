#include <stdio.h>
#include <string.h>
int main()
{
    char a[50],b[50];
    printf("Enter a String \n");
    scanf("%s",&a);
    int c =strlen(a);
    strcpy(b,a);
    printf("Copied string is %s ,and the length is %d",b,c);
}A