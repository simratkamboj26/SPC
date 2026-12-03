#include<stdio.h>
#include<stdlib.h>
int main()
{
    char any;
    printf("enter any upper case character");
    scanf("%c",&any);
    if (any>='A'&&any<='Z')
        printf("%c\n",any+32);
    else
        printf("%c\n",any);
}            