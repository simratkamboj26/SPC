/* Description: Converts a number of days into years, weeks, and remaining days, using 365 days per year. */
#include <stdio.h>
int main()
{
  int years,weeks,days,n;
  scanf("%d",&days);
  years=days/365;
  weeks=days%365/7;
  n=days%365%7;
  printf("%d %d %d ",years,weeks,n);
  return 0;
}
