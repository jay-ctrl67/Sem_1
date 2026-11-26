#include <stdio.h>
void main()
{
  unsigned int year;
  printf("Enter the year to be checked wether it is a leap year or not: ");
  scanf("%u",&year);
  if((year % 4 == 0 && year % 100 != 0)||(year % 400 == 0))
  printf("The year %u is a leap year.\n",year);
  else
  printf("The year %u is not a leap year.\n",year);
}