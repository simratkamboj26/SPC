#include<stdio.h>
#include<stdlib.h>
int main()
{
    int i,n,small,*ptr,a[50];
    printf("\n size of an array\n");
    scanf("%d",&n);
    printf("\n Array elements\n");
    for(i=0;i<n;i++)
    scanf("%d",&a[i]);
    for(i=0;i<n;i++)
    printf("%5d",a[i]);
        ptr=a;
        small=*ptr;
        ptr++;
    for(i=0;i<n;i++)
    {
        if (small>*ptr)
        small=*ptr;
        ptr++;
    }
    printf("\n Smallest Element is %5d \n",small);
}
