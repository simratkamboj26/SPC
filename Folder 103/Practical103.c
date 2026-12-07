/* Description: Armstrong Number Check */
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n,count=0,digit,sum=0;
    scanf("%d",&n);
    int temp=n;
    while(n!=0){
        n=n/10;
      count++;
    }
    n=temp;
    while(n!=0){
        int power=1;
        int i=1;
        digit=n%10;
        while(i<=count){
            power=power*digit;
            i++;
        }
        sum=sum+power;
        n=n/10;
    }
    printf("Sum = %d\n",sum);
    if (sum==temp){
        printf("Armstrong Number");
    }
    else{
        printf("Not an Armstrong Number");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
