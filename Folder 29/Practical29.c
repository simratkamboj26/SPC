/* Description: Finds the Unique Element using XOR */
#include <stdio.h>
int main()
{
    int n, a, unique = 0;
    scanf("%d", &n);
    for(int i = 0; i < n; i++)
    {
        scanf("%d", &a);
        unique = unique ^ a;
    }
    printf("%d", unique);
    return 0;
}
