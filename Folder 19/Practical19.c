/* Description: Electricity Bill Using Slab Rates */
#include <stdio.h>
/* Include other headers as needed */
int main()
{
int units,charge=50,total,bill;
    scanf("%d",&units);
    if(units<=100){
        bill=units*5;
        total=bill+charge;
        printf("Energy Charge = Rs %d\n",bill);
        printf("Total Bill = Rs %d",total);
    }
    else if(units>=100&&units<=200){
        units=units-100;
        bill=(100*5)+units*7;
        total=bill+charge; 
                printf("Energy Charge = Rs %d\n",bill);
        printf("Total Bill = Rs %d",total);
    }
    else if(units<=300){
        units=units-200;
        bill=(100*5+100*7)+units*10;
        total=bill+charge;
                printf("Energy Charge = Rs %d\n",bill);
        printf("Total Bill = Rs %d",total);
    }
    else{
        units=units-300;
        bill=(100*5+100*7+100*10)+units*12;
        total=bill+charge; 
                printf("Energy Charge = Rs %d\n",bill);
        printf("Total Bill = Rs %d",total);
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
