/* Description: Pass or Fail for N Students */
#include <stdio.h>
/* Include other headers as needed */
int main()
{
int countpass=0,n,marks,countfail=0;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        scanf("%d",&marks);
        if(marks>=40){
printf("Student %d: PASS\n",i);
            countpass++;
        }
        else{
           printf("Student %d: FAIL\n",i);
countfail++;
        }
    }
    printf("Passed = %d\n",countpass);
    printf("Failed = %d\n",countfail);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
