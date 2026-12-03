#include<stdio.h>
#include<stdlib.h>
int main()
{
    int pp,sp,profit,loss;
    printf("enter the purchase price");
    scanf("%d",&pp);
    printf("enter the sales price");
    scanf("%d",&sp);
    if(sp>pp)
    {
        printf("shopkeeper is in profit and the profit is %d",sp-pp);
    }
    else
    {
        printf("shopkeeper is in loss and the loss is %d\n",pp-sp);
    }
}