/* Description: Alphabet Triangle Pattern */
#include <stdio.h>
/* Include other headers as needed */
int main()
{
 int n;
    scanf("%d",&n);
    for(int i=1; i<=n; i++){
        int a=1;
        for(int j=1; j<=i; j++){
            int d=a+64;
            char chr=(char)d;
            printf("%c",chr);
            a++;
        }
    printf("\n");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
