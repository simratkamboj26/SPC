/* Description: Reads an integer and determine whether it is divisible by both 5 and 7. */
#include <stdio.h>
int main()
{
  int a;
  scanf("%d",&a);
  a%5==0&&a%7==0?printf("yes"):printf("no");
  return 0;
}
