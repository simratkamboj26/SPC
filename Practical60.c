/* Description: Reads a student mark and print the corresponding grade using the specified thresholds. */
#include <stdio.h>
int main()
{
  int n;
  scanf("%d",&n);
  n>=75?printf("A"):
  n>=60&&n<75?printf("B"):
  n>=55&&n<60?printf("C"):
  n>=50&&n<55?printf("D"):
  printf("E");
  return 0;
}
