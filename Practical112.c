/* Description: Sum of Even and Odd Numbers from 1 to N */
#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n;
   long long evensum=0,oddsum=0;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        if(i%2==0){
            evensum=evensum+i;
        }
            else{
                oddsum=oddsum+i;
            }
    }
    printf("Even Sum = %lld\n",evensum);
      printf("Odd Sum = %lld\n",oddsum);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
