#include<stdio.h>
#include<string.h>
int main()
{
    char a[10][10],k[10];
    int i,j,n;
    printf("how many names\n");
    scanf("%d",&n);
    printf("enter the %d names\n",n);
    for(i=0;i<n;i++)
    {
        scanf("%s",a[i]);
    }
    printf("sorted list\n");
    for(i=0;i<n-1;i++)
    {
        for(j=0;j<n-i-1;j++)
        {
            if(strcmp(a[j],a[j+1])>0)
            {
                strcpy(k,a[j]);
                strcpy(a[j],a[j+1]);
                strcpy(a[j+1],k);
            }
        }
    }
    for(i=0;i<n;i++)
    {
        printf("%s",a[i]);
        printf("\n");
    }
}