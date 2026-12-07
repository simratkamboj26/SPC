/* Description: 8 bit Binary using Shift Operators */
#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    for(int i=7;i>=0;i--)
    {
        printf("%d",(n>>i)&1);
    }
    return 0;
}
