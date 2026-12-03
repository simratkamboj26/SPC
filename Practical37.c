/* Description: Right Angled Number Triangle */
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n, count = 0;
    scanf("%d", &n);
    for(int i = 1; i <= n; i++)
    {
        for(int j = 1; j <= i; j++)
        {
            printf("%d", j);
            count++;
            if(j < i)
            {
                printf(" ");
            }
        }
        printf("\n");
    }
    printf("Total = %d", count);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
