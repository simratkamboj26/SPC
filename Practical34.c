/* Description: Reads n and calculate separately the sums of even and odd integers from 1 through n. */
#include <stdio.h>
int main() {
  int n;
  long long evensum=0, oddsum=0;
  scanf("%d",&n);
  for(int i=1;i<=n;i++)
  {
    if(i%2==0) {
      evensum=evensum+i;
    } else {
      oddsum=oddsum+i;
    }
  }
  printf("Even Sum = %lld\n",evensum);
  printf("Odd Sum = %lld\n",oddsum);
  return 0;
}
