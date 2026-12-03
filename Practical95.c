/* Description: Evaluates Expressions by Operator Precedence */
#include <stdio.h>
/* Include other headers as needed */
int main()
{
int a,b,c,res1,res2,res3,res4;
scanf("%d %d %d",&a,&b,&c);    
    res1=a+b*c;
    res2=a+b<<c;
    res3=a|b&c;
    res4=a-b>>1;
    printf("%d\n%d\n%d\n%d",res1,res2,res3,res4);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
