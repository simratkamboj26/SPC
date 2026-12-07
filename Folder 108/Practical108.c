/* Description: Reads the number of rows and print a left-aligned triangle of asterisks. */
#include <stdio.h>
int main()
{
  int n;
  scanf("%d",&n);
  for(int i=1;i<=n;i++)
  {
    for(int j=1;j<=i; j++)
    {
      printf("*");
    }
    printf("\n");
  }
  return 0;
}
