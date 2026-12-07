/* Description: Reads two integers, swap them using a temporary variable, and print the swapped values. */
#include <stdio.h>
int main()
{
  int a,b,temp;
  scanf("%d %d",&a,&b);
  temp=a;
  a=b;
  b=temp;
  printf("%d\n%d",a,b);
  return 0;
}
