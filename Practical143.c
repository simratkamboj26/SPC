#include <stdio.h>
int main()
{
    int n,factors=0;
    printf("Enter the number...");
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
    {
        if(n%i==0){
            factors += 1;
        }
    }
    if(factors==2){
        printf("number is prime");
    }
    else{
        printf("number is not prime");
    }
    return 0;
}