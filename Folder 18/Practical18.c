/* Description: Digital Root Using do while Loop */
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    long long n, sum, digit;
    int rounds = 0;
    scanf("%lld", &n);
    do
    {
        sum = 0;
        do
        {
            digit = n % 10;
            sum = sum + digit;
            n = n / 10;
        } while(n > 0);
        n = sum;
        rounds++;
    } while(n > 9);
    printf("Digital Root = %lld\n", n);
    printf("Rounds = %d", rounds);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
