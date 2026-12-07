/* Description: Reads two angles of a triangle and calculate the third angle. */
#include <stdio.h>
int main()
{
  int a,b,c,d;
  scanf("%d %d",&a,&b);
  d=a+b;
  c=180-d;
  printf("%d",c);
  return 0;
}
