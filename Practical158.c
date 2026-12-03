#include<stdio.h>
#include<stdlib.h>
int main()
{
    float biscuits,chocolates,kurkure,bq,cq,kq,gst;
    printf("\n\nenter the price of biscuits and quantity of packet");
    scanf("%f%f%f",&biscuits,&bq,&gst);
    printf("\n\nenter the price of chocolates and quantity of chocolate");
    scanf("%f%f%f",&chocolates,&cq,&gst);
    printf("\n\nenter the price of packets and quantity of packet");
    scanf("%f%f%f",&kurkure,&kq,&gst);
    system("cls");
    printf("_________________EASY DAY_________________\n\t GST no.: 12156400845319\n");
    printf("\n item\t\trate\t\tquantity\tgst\t\ttotal");
    printf("\n biscuits\t%.2f\t\t%.2f\t\t%.2f\t\t%.2f",biscuits,bq,gst,biscuits*bq+biscuits*bq*gst/100);
    printf("\n chocolates\t%.2f\t\t%.2f\t\t%.2f\t\t%.2f",chocolates,cq,gst,chocolates*cq+chocolates*cq*gst/100);
    printf("\n kurkure\t%.2f\t\t%.2f\t\t%.2f\t\t%.2f\n",kurkure,kq,gst,kurkure*kq+kurkure*kq*gst/100);
}