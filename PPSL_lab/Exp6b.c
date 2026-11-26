#include <stdio.h>
#include <string.h>
int main()
{
    char a[50],b[50],c[50];
    printf("Enter Two Words\n");
    scanf("%s",a);
    scanf("%s",b);
    strcpy(c,a);
    strcat(a,b);
    int v =strcmp(b,c);
    if(v==0)
    {
        printf("Both words are same");
    }
    else if(v<0)
    {
        printf("First word is smaller than the second word");
    }
    else
    {
        printf("First word is greater than the second word");
    }
    printf("\nConcatenated string is %s",a);
}