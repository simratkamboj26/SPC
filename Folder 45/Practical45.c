/* Description: Counts digits and Reverse a number */
#include <stdio.h>
int main()
{
    int n,rem,count=0,rev=0;
    printf("Enter a number: ");
    scanf("%d",&n);
    while(n>0)
    {
        rem=n%10;
        count++;
        rev=rev*10+rem;
        n=n/10;
    }
    printf("Number of digits = %d\n",count);
    printf("Reverse = %d",rev);
    return 0;
}
