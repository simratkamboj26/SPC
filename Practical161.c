#include<stdio.h>
#include<time.h>
int main()
{
    time_t t;
    t = time(NULL);
    printf("print current time is %s",ctime(&t));
    
}