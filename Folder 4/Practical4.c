/* Description: Reads a number from 1 to 7 and print its weekday name; report invalid input otherwise. */
#include <stdio.h>
int main() {
  int n;
  scanf("%d", &n);
  n==1?printf("Monday"): n==2?printf("Tuesday"): n==3?printf("Wednesday"): n==4?printf("Thursday"): n==5?printf("Friday"): n==6?printf("Saturday"): n==7?printf("Sunday"): printf("Invalid Input");
  return 0;
}
