/* Description: Sum of Primary and Secondary Diagonals */
#include <stdio.h>
int main()
{
    int n, i, j;
    int a[10][10];
    int sum1 = 0, sum2 = 0;
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
    for (i = 0; i < n; i++)
    {
        sum1 = sum1 + a[i][i];
        sum2 = sum2 + a[i][n - 1 - i];
    }
    printf("%d\n", sum1);
    printf("%d", sum2);
    return 0;
}
