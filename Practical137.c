#include<stdio.h>
#include<stdlib.h>
int main()
{
    float biscuits,chocolates,kurkure,bq,cq,kq;
    printf("\n\nenter the price of biscuits and quantity of packet");
    scanf("%f%f",&biscuits,&bq);
    printf("\n\nenter the price of chocolates and quantity of chocolate");
    scanf("%f%f",&chocolates,&cq);
    printf("\n\nenter the price of packets and quantity of packet");
    scanf("%f%f",&kurkure,&kq);
    system("cls");
    printf("_________________EASY DAY_________________");
    printf("\n item\t\trate\t\tquantity\ttotal");
    printf("\n biscuits\t%.2f\t\t%.2f\t\t%.2f",biscuits,bq,biscuits*bq);
    printf("\n chocolates\t%.2f\t\t%.2f\t\t%.2f",chocolates,cq,chocolates*cq);
    printf("\n kurkure\t%.2f\t\t%.2f\t\t%.2f\n",kurkure,kq,kurkure*kq);
}