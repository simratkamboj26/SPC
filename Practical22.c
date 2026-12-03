/* Description: Armstrong Numbers in a Range */
#include <stdio.h>
int isArmstrong(int n)
{
    int temp = n, digits = 0, sum = 0, rem, power, i;
    while(temp > 0)
    {
        digits++;
        temp = temp / 10;
    }
    temp = n;
    while(temp > 0)
    {
        rem = temp % 10;
        power = 1;
        for(i = 1; i <= digits; i++)
        {
            power = power * rem;
        }
        sum = sum + power;
        temp = temp / 10;
    }
    if(sum == n)
        return 1;
    else
        return 0;
}
int main()
{
    int a, b, i, found = 0;
    scanf("%d %d", &a, &b);
    for(i = a; i <= b; i++)
    {
        if(isArmstrong(i))
        {
            printf("%d ", i);
            found = 1;
        }
    }
    if(found == 0)
        printf("-1");
    return 0;
}
