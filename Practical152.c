#include <stdio.h>
int main()
{
  char classtype;
  float weight;
  float baggage;
  printf("enter the classtype and weight you bring here...");
  scanf("%c %f",&classtype,&weight);
  if ((classtype == 'E' ||classtype == 'B' ||classtype == 'F') && weight >=0 && weight <=200)
  {
    if (classtype == 'E')
    {
      if(weight <= 15)
      {
        baggage = 0*weight;
        printf("%.2f",baggage);
      }
      else if (weight >= 16 && weight <= 49)
      {
        baggage = 200*(weight-15);
        printf("%.2f",baggage);
      }
      else 
      {
        baggage = (200*(weight-15)) + 1000;
        printf("%.2f",baggage);
      }
    }
    
    if (classtype == 'B')
    {
      if(weight <= 25)
      {
        baggage = 0*weight;
        printf("%.2f",baggage);
      }
      else if (weight >= 26 && weight <= 49)
      {
        baggage = 150*(weight-25);
        printf("%.2f",baggage);
      }
      else
      {
        baggage = (150*(weight-25)) + 1000;
        printf("%.2f",baggage);
      }
    }
    
    if (classtype == 'F')
    {
      if(weight <= 35)
      {
        baggage = 0*weight;
        printf("%.2f",baggage);
      }
      else if (weight >= 36 && weight <= 49)
      {
        baggage = 100*(weight-35);
        printf("%.2f",baggage);
      }
      else
      {
        baggage = (200*(weight-35)) + 1000;
        printf("%.2f",baggage);
      }
    }
  }
  else
  {
    printf("invalid input");
  }
    return 0;
}
