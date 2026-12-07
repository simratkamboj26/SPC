/* Description: Reads two numbers and an arithmetic operator, then calculate the result. */
#include <stdio.h>
int main()
{
  char n;
  float a,b;
  scanf("%f %c %f",&a,&n,&b);
  switch(n)
  {
    case '+':
      printf("%.2f",a+b);
      break;
    case '*':
      printf("%.2f",a*b);
      break;
    case '/':
      printf("%.2f",a/b);
      break;
    case '-':
      printf("%.2f",a-b);
      break;
    default:
      printf("Invalid Operator");
  }
  return 0;
}
