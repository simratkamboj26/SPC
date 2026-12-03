#include<stdio.h>
#include<stdlib.h>
int main()
{
    int marks[100],i,n,loc,student;
    printf("how many students");
    scanf("%d",&n);
    printf("enter the %d sorted marks\n",n);
    for(i=0;i<n;i++)
    scanf("%d",&marks[i]);
    printf("enter the student to be inserted");
    scanf("%d",&student);
    for(i=0;i<n;i++)
        if (marks[i]<=student && marks[i+1]>=student)
            {
                loc=i+1;
                break;
            }
            for(i=n;i>=loc;i--)
            {
             marks[i]=marks[i-1];
            }    
             marks[loc]=student;
             n++;
             printf("after insertion\n");
             for(i=0;i<n;i++)            
             printf("%d\n",marks[i]);
}