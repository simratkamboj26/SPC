/* Description: Reads two integers and print the smaller one. */
#include <stdio.h>
int main()
{
  int a,b;
  scanf("%d %d",&a,&b);
  a>b?printf("%d ",b):printf("%d ",a);
  return 0;
}
