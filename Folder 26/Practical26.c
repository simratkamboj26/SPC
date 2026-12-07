/* Description: Reads two integers, swap them without using a third variable, and print the swapped values. */
#include <stdio.h>
int main()
{
  int a,b;
  scanf("%d %d",&a,&b);
  a=a+b;
  b=a-b;
  a=a-b;
  printf("%d\n%d",a,b);
  return 0;
}
