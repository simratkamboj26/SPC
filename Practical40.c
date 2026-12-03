/* Description: Reads an integer, calculate the sum of each digit raised to the number of digits, and determine whether it is an Armstrong number. */
#include <stdio.h>
int main()
{
  int n, count=0, digit, sum=0;
  scanf("%d",&n);
  int temp=n;
  while(n!=0)
  {
    n=n/10;
    count++;
  }
  n = temp;
  while(n!=0)
  {
    int power=1;
    int i=1;
    digit=n%10;
    while(i<=count)
    {
      power=power*digit;
      i++;
    }
    sum=sum+power;
    n=n/10;
  }
  printf("Sum = %d\n",sum);
  if (sum==temp){
    printf("Armstrong Number");
  }
  else{
    printf("Not an Armstrong Number");
  }
  return 0;
}
