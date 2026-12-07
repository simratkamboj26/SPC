/* Description: Reads three side lengths and determine whether they can form a valid triangle. */
#include <stdio.h>
int main()
{
  int a,b,c;
  scanf("%d %d %d",&a,&b,&c);
  (a+b)>c && (a+c)>b && (b+c)>a?printf("Valid"):printf("Not Valid");
  return 0;
}
