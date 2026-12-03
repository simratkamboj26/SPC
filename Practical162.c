#include<stdio.h>
#include<stdlib.h>
int main()
{
    int i,j,n,student,marks[100],loc;
    system("cls");
    printf("how many students");
    scanf("%d",&n);
    printf("enter the %d marks\n",n);
    for(i=0;i<n;i++)
    scanf("%d",&marks[i]);
    printf("enter the student to be deleted\n");
    scanf("%d",&student);
    for(i=0;i<n;i++)
    {
        if (marks[i]==student)
        loc=i;
    }
    for(j=loc;j<n;j++)
    marks[j]=marks[j+1];
    n--;
    printf("After deletion the nw list is\n");
    for(i=0;i<n;i++)
    printf("%d\n",marks[i]);
}