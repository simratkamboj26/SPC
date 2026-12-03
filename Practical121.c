/* Description: Reads an integer and determine whether it is positive, negative, or zero. */
#include <stdio.h>
int main()
{
  int a;
  scanf("%d", &a);
  a>0?printf("positive"): a<0?printf("negative"):printf("zero");
  return 0;
}
