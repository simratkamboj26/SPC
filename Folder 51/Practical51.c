/* Description: Reads an integer and print its lowest eight bits in binary. */
#include <stdio.h>
int main() {
  int n;
  scanf("%d",&n);
  for(int i=7;i>=0;i--) {
    printf("%d", (n>>i)&1);
  }
  return 0;
}
