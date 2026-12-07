/* Description: Reads a character and classify it as uppercase, lowercase, digit, punctuation, or other. */
#include <stdio.h>
#include <ctype.h>
int main()
{
  char x;
  scanf("%c",&x);
  int a=isupper(x);
  int b=islower(x);
  int c=isdigit(x);
  int d=ispunct(x);
  a?printf("UPPER CASE"): b?printf("lower case"): c?printf("Digit"): d?printf("Special character"): printf("Other Character");
  return 0;
}
