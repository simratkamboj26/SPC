/* Description: Reads two integers and display their values before and after swapping with a temporary variable. */
#include <stdio.h>
int main()
{
  int a,b,temp;
  scanf("%d %d",&a,&b);
  printf("Before Swap: a=%d, b=%d\n",a,b);
  temp=a;
  a=b;
  b=temp;
  printf("After Swap: a=%d, b=%d\n",a,b);
  return 0;
}
