/* Description: Reads the number of rows and print a number triangle, then print the total number of values displayed. */
#include <stdio.h>
int main()
{
  int n, count = 0;
  scanf("%d", &n);
  for(int i = 1; i <= n; i++)
  {
    for(int j = 1; j <= i; j++)
    {
      printf("%d", j);
      count++;
      if(j < i)
      {
        printf(" ");
      }
    }
    printf("\n");
  }
  printf("Total = %d", count);
  return 0;
}
