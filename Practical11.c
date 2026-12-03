/* Description: Reads principal, annual rate, and time in years; calculate and print the compound amount. */
#include <stdio.h>
#include <math.h>
int main()
{
  int p,t;
  float r;
  scanf("%d %f %d",&p,&r,&t);
  float cmp=p*pow(1+(r/100.0),t);
  printf("%.1f",cmp);
  return 0;
}
