/* Description: Online Coding Contest Qualification */
#include <stdio.h>
/* Include other headers as needed */
int main()
{
int prblm,time,count;
scanf("%d %d %d",&prblm,&time,&count);
    if(prblm==5&&time<=90&&count==0){
        printf("Direct finalist");
    }
    else if(prblm==5){
        printf("Qualified");
    }
    else if(prblm==4&&time<=120&&count<=2){
        printf("Qualified");
    }
    else if(prblm==4){
        printf("Waitlisted");
    }
    else if(prblm==3&&count==0){
        printf("Waitlisted");
    }
    else if(count>0){
        printf("Not qualified");
    }
     else if(prblm<=2){
        printf("Not qualified");
    }
    else{
        printf("Invalid input");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
