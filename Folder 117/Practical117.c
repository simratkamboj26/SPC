/* Description: Sizeof Operator and Arithmetic Operations */
#include <stdio.h>
int main()
{
    int a=10;
    float b=5.5;
    char c='A';
    double d=12.3456;
    short int x=20;
    long int y=100000;
    printf("Size of int = %zu bytes\n",sizeof(a));
    printf("Size of float = %zu bytes\n",sizeof(b));
    printf("Size of char = %zu byte\n",sizeof(c));
    printf("Size of double = %zu bytes\n",sizeof(d));
    printf("Size of short int = %zu bytes\n",sizeof(x));
    printf("Size of long int = %zu bytes\n",sizeof(y));
    printf("\nArithmetic Operations\n");
    printf("Addition = %d\n",a+5);
    printf("Subtraction = %d\n",a-5);
    printf("Multiplication = %d\n",a*5);
    printf("Division = %d\n",a/5);
    return 0;
}
