/* Description: Reads a four-digit number and print its digits in reverse order. */
#include <stdio.h>
int main()
{
  int n, a, b, c, d, rev;
  scanf("%d", &n);
  a = n % 10;
  n = n / 10;
  b = n % 10;
  n = n / 10;
  c = n % 10;
  n = n / 10;
  d = n % 10;
  rev = a * 1000 + b * 100 + c * 10 + d;
  printf("%d", rev);
  return 0;
}
