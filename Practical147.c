#include<stdio.h>
#include<stdlib.h>
int main()
{
    int i,j,n,temp,marks[100];
    printf("how many students");
    scanf("%d",&n);
    printf("enter the %d marks\n",n);
    for(i=0;i<n;i++)
    scanf("%d",&marks[i]);
    printf("\nmarks in ascending order\n");
    for(i=0;i<n;i++)
    {
        for(j=i+1;j<n;j++)
        {
            if(marks[i]>marks[j])
            {
                temp= marks[i];
                marks[i]= marks[j];
                marks[j]= temp;
            }
        }
    }
    for(i=0;i<n;i++)
    {
        printf("\n%d",marks[i]);
    }
        printf("\n marks in desending order\n");
        for(i=0;i<n;i++)
        {
            for(j=i+1;j<n;j++)
            {
                if(marks[i]<marks[j])
                {
                    temp=marks[i];
                    marks[i]=marks[j];
                    marks[j]=temp;
                }
            }
        }
        for(i=0;i<n;i++)
        {
            printf("%d\n",marks[i]);
        }
}
