/* Description: Triangle Classification Using Nested if */
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int T,a,b,c;
    scanf("%d",&T);
    for(int i=1;i<=T;i++)
    {
        scanf("%d%d%d",&a,&b,&c);
        if(a+b>c && a+c>b && b+c>a)
        {
            if(a==b && b==c)
            {
                printf("Equilateral\n");
            }
            else
            {
                if(a==b || b==c || a==c)
                {
                    printf("Isosceles\n");
                }
                else
                {
                    printf("Scalene\n");
                }
            }
        }
        else
        {
            printf("Invalid Triangle\n");
        }
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
