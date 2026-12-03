/* Description: Reads cost price and selling price, then report profit, loss, or neither and the amount. */
#include <stdio.h>
int main()
{
  int cst,sel;
  scanf("%d %d",&cst,&sel);
  sel>cst?printf("Profit\n%d",sel-cst): sel<cst?printf("Loss\n%d",cst-sel):printf("No Profit No Loss");
  return 0;
}
