#include <stdio.h>
#include <stdlib.h>

int main()
{
    int password, b, p, option, d, balance, w, remaining_balance;
    system("cls");
    password = 2610;
    printf("enter your pin........");
    scanf("%d", &p);
    if(p == password)
    {
        printf("LOGIN SUCCESSFUL\n\n");
        printf("Enter your bank balance\n");
        scanf("%d", &b);
        system("cls");
        printf("1 : CHECK BALANCE\n2 : DEPOSIT\n3 : WITHDRAW\n4 : EXIT\n");
        scanf("%d", &option);
        system("cls");
        switch(option)
        {
            case 1: printf("your bank balance is %d\n", b);
                    break;
            case 2: printf("your bank balance is %d", b);
                    printf("\n\nHow much money do you want to deposit\n");
                    scanf("%d", &d);
                    balance = b + d;
                    printf("\nyour balance after deposit is %d\n", balance);
                    break; 
            case 3: printf("your bank balance is %d", b);
                    printf("\n\nHow much money do you want to withdraw \n");
                    scanf("%d", &w);
                    if(w <= b)
                    {
                        remaining_balance = b - w;
                        printf("your remaining balance is %d\n", remaining_balance);
                    }
                    else
                    {
                        printf("insufficient balance\n\n");
                    }    
                    break;
            default : printf("\n");
        }
    }
    else
    {
        printf("LOGIN FAILED\n\n");
    }
    return 0;
}