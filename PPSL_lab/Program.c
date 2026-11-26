#include <stdio.h>
void main()
{
  int units;
 float bill_amt,total_amt, surcharge=0.0;
 printf("Enter the units consumed");
 scanf("%d",& units);
 if(units<=50)
  bill_amt=units*0.50;
 else if(units<=150)
  bill_amt=50*0.50 + (units-50)*0.75;
 else if(units<=250)
  bill_amt=50*0.50 + 100*0.75 + (units-150)*1.20;
 else
  bill_amt =50*0.50 + 100*0.75 + 100*1.20 + (units-250)*1.50 ;
surcharge = bill_amt*0.20;
total_amt = bill_amt +surcharge ;
printf("The total Electric bill is : %.2f",total_amt);
 
} 
