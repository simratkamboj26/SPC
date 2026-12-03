#include<stdio.h>
#include<stdlib.h>
int i[100],x,j;
float f[100];
double d[100];
int main()
{
    printf("\t\tInteger\t\tFloat\t\tDouble");
    printf("\n==============================================================\n");
    for(x=0;x<10;x++)
    printf("\nElement %d:\t%d\t\t%d\t\t%d",x,&i[x],&f[x],&d[x]);
    printf("\n==============================================================\n");
}
