#include<stdio.h>
#include<stdlib.h>
int main()
{
    struct car
    {
        char name[50];
        int model;
        int price;
        float mileage;
        char color[50];
    };
    int i;
    struct car CAR1,CAR2,CAR3;
    printf("enter the name of CAR 1\n");
    scanf("%s",&CAR1.name);
    printf("enter the model of CAR 1\n");
    scanf("%d",&CAR1.model);
    printf("enter the price of CAR 1\n");
    scanf("%ld",&CAR1.price);
    printf("enter the mileage of CAR 1\n");
    scanf("%f",&CAR1.mileage);
    printf("enter the color of CAR 1\n");
    scanf("%s",&CAR1.color);
    printf("enter the name of CAR 2\n");
    scanf("%s",&CAR2.name);
    printf("enter the model of CAR 2\n");
    scanf("%d",&CAR2.model);
    printf("enter the price of CAR 2\n");
    scanf("%ld",&CAR2.price);
    printf("enter the mileage of CAR 2\n");
    scanf("%f",&CAR2.mileage);
    printf("enter the color of CAR 2\n");
    scanf("%s",&CAR2.color);
    printf("enter the name of CAR 3\n");
    scanf("%s",&CAR3.name);
    printf("enter the model of CAR 3\n");
    scanf("%d",&CAR3.model);
    printf("enter the price of CAR 3\n");
    scanf("%ld",&CAR3.price);
    printf("enter the mileage of CAR 3\n");
    scanf("%f",&CAR3.mileage);
    printf("enter the color of CAR 3\n");
    scanf("%s",&CAR3.color);                        
    system("cls");
    for(i=0;i<=10;i++)
    {
        printf("*");
    }
    printf("WELCOME TO KAMBOJ MOTORS");
    for(i=0;i<=10;i++)
    {
        printf("*");
    }
    printf("\n\nCAR 1 DETAILS ARE:-\n");
    printf("\t1. Car name = %s\n\t2. Car Model = %d\n\t3. Car Price = %ld\n\t4. Car mileage = %.2f\n\t5. Car Color = %s",
    CAR1.name,CAR1.model,CAR1.price,CAR1.mileage,CAR1.color);
    printf("\n\nCAR 2 DETAILS ARE:-\n");
    printf("\t1. Car name = %s\n\t2. Car Model = %d\n\t3. Car Price = %ld\n\t4. Car mileage = %.2f\n\t5. Car Color = %s",
    CAR2.name,CAR2.model,CAR2.price,CAR2.mileage,CAR2.color);
    printf("\n\nCAR 3 DETAILS ARE:-\n");
    printf("\t1. Car name = %s\n\t2. Car Model = %d\n\t3. Car Price = %ld\n\t4. Car mileage = %.2f\n\t5. Car Color = %s\n",
    CAR3.name,CAR3.model,CAR3.price,CAR3.mileage,CAR3.color);                  
}