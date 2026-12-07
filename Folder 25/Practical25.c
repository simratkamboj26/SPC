/* Description: Reads a positive integer n and calculate the sum of integers from 1 through n. */
#include <stdio.h>
int main()
{
  int n, sum=0;
  scanf("%d",&n);
  for(int i=1;i<=n; i++)
    sum=i+sum;
  printf("%d",sum);
  return 0;
}
