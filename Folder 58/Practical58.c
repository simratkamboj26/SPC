/* Description: Alternating Number Alphabet Triangle */
#include <stdio.h>
/* Include other headers as needed */
int main()
{
 int n,count=0;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            if(i%2!=0){
                printf("%d",j);
            }
            else{
                printf("%c",'A'+j-1);
            }
        }
        printf("\n");
    }
    return 0;
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
