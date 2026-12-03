#include<stdio.h>
#include<stdlib.h>
float main()
{
    float radius;
    printf("value of radius=");
    scanf("%f",&radius);
    float area= 4*3.14*radius*radius;
    printf("area=%.2f\n",area);
}