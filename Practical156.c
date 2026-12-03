#include<stdio.h>
#include<stdlib.h>
int main()
{
    int height,width;
    printf("\nvalue of height=");
    scanf("%d",&height);
    printf("value of width=");
    scanf("%d",&width);
    float area= 0.5*height*width;
    printf("\narea=%.2f\n",area);
}