#include<stdio.h>
#include<stdlib.h>
int main()
{
    double megabytes,kilobytes;
    printf("please enter the amount of megabytes to convert");
    scanf("%lf",&megabytes);
    kilobytes= megabytes*1024;
    printf("there are %lf kilobytes in %lf megabytes \n",kilobytes,megabytes);
}