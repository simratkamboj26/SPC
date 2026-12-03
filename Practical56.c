/* Description: Ternary Operator and Type Casting */
#include <stdio.h>
int main()
{
    int a,b,c,max;
    float x;
    char ch='A';
    printf("Enter three numbers: ");
    scanf("%d%d%d",&a,&b,&c);
    max=(a>b)?((a>c)?a:c):((b>c)?b:c);
    printf("Maximum number = %d\n",max);
    x=(float)a;
    printf("Integer to Float = %.2f\n",x);
    a=(int)5.8;
    printf("Float to Integer = %d\n",a);
    printf("Character to Integer = %d\n",(int)ch);
    return 0;
}
