#include<stdio.h>
#include<stdlib.h>
void main()
{
    int i,d,k,a,r,h;
    long s,n1,n2;
    system("cls");
    {
        system("cls");
        printf("1. factorial\n2. addition\n3. subtraction\n");
        printf("4. multiplication\n5. division\n6. squares\n7. exit");
        printf("\n enter your choice......");
        scanf("%d",&d);
        while(d>7 || d<0)
        scanf("%d",&d);
        switch(d)
        {
            case 1:
                   system("cls");
                   printf("enter any positive manageable number");
                   scanf("%d",&a);
                   while(a<0)
                      scanf("%d",&a);
                   k=1;
                     for(i=1;i<=a;i++)
                        k=k*i;
                    printf("factorial is %d\n",k);
                    break;
            case 2:
                   system("cls");
                   printf("enter any two numbers");
                   scanf("%ld %ld",&n1,&n2);
                   s=n1+n2;
                   printf("sum of the input numbers is %ld\n",s);
                   break;
            case 3:
                   system("cls");
                   printf("enter any two numbers");
                   scanf("%ld %ld",&n1,&n2);
                   s=n1-n2;
                   printf("the difference between the two number is %ld\n",s);
                   break;
            case 4:       
                   system("cls");
                   printf("enter any number which are to be multiplied");
                   scanf("%ld %ld",&n1,&n2);
                   s=n1*n2;
                   printf("the product is %ld\n",s);
                   break;
            case 5:
                   system("cls");
                   printf("enter dividend");
                   scanf("%ld",&n1);
                   printf("enter divisor");
                   scanf("%ld",&n2);
                   while(n2==0)
                            {
                            scanf("%ld",&n1);
                            scanf("%ld",&n2);
                            }
                   s=n1/n2;
                   printf("the quotient is %d\n",s);
                   break;
            case 6:
                   system("cls");
                   printf("enter the number whose square is to be found");
                   scanf("%ld",&n1);
                   s=n1*n1;
                   printf("the square of the number is %ld\n",s);
                   break;
            case 7:
                   exit(0);
                   default:printf("Error");                          
        }
                  
    }
}