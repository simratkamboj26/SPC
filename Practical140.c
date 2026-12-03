#include<stdio.h>
#include<stdlib.h>
int main()
{
    struct data_of_employees
    {
        char name[100];
        int age,id;
        int basic_pay,allowances,gross_pay;
        struct date_of_birth
        {
            int date,year;
            char month[10];
        };
        struct date_of_birth D[10];
    };
    struct data_of_employees E[10];
    int i,j,n,basic_pay,allowances,gross_pay;
    system("cls");
    printf("how many employees\n");
    scanf("%d",&n);
    for(j=1;j<=n;j++)
    {
        printf("enter the name of employee %d\n",j);
        scanf("%s",&E[j].name);
        printf("enter the date of birth of employee %d\n",j);
        scanf("%d%s%d",&E[j].D[j].date,&E[j].D[j].month,&E[j].D[j].year);
        printf("enter the age of employee %d\n",j);
        scanf("%d",&E[j].age);
        printf("enter the id of employee %d\n",j);
        scanf("%d",&E[j].id);
        printf("enter the basic pay of employee %d\n",j);
        scanf("%ld",&E[j].basic_pay);
        printf("enter the amount of allowances %d\n",j);
        scanf("%ld",&E[j].allowances);
    }
    system("cls");
    for(i=0;i<=10;i++)
    {
        printf("*");
    }
    printf("WELCOME TO GOOGLE");
    for(i=0;i<=10;i++)
    {
        printf("*");
    }
    for(j=1;j<=n;j++)
    {
        printf("\n\n EMPLOYEE %d DETAILS :-\n",j);
        printf("\n\tEmployee Name= %s\n\tEmployee DOB = %d / %s / %d\n\tEmployee age = %d\n\tEmployee id = %d
        \n\tEmployee's Basic pay = %ld\n\tAllowances = %d\n\tEmployee's Gross pay = %ld\n",
        E[j].name,E[j].D[j].date,E[j].D[j].month,E[j].D[j].year,E[j].age,E[j].id,E[j].basic_pay,
        E[j].allowances,E[j].basic_pay+E[j].allowances);
    }
}