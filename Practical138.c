#include <stdio.h>
#include <stdlib.h>
int main()
{
    int i,n,n1=0,n2= 1,nextterm;
    printf("enter the number of terms:");
    scanf("%d",&n);
    printf("Fabonacci Series:\n");
    for(i=1;i<=n;i++)
    {
        printf("%d\n",n1);
        nextterm=n1+n2;
        n1=n2;
        n2=nextterm;
    }
}