/* Description: Operators in C - Arithmetic, Relational, Logical, Assignment, Bitwise */
#include <stdio.h>
int main()
{
    int a=10,b=5;
    printf("Arithmetic Operators\n");
    printf("Addition = %d\n",a+b);
    printf("Subtraction = %d\n",a-b);
    printf("Multiplication = %d\n",a*b);
    printf("Division = %d\n",a/b);
    printf("Modulus = %d\n",a%b);
    printf("\nRelational Operators\n");
    printf("a>b = %d\n",a>b);
    printf("a<b = %d\n",a<b);
    printf("a==b = %d\n",a==b);
    printf("a!=b = %d\n",a!=b);
    printf("\nLogical Operators\n");
    printf("a>b && b>0 = %d\n",a>b && b>0);
    printf("a<b || b>0 = %d\n",a<b || b>0);
    printf("!(a>b) = %d\n",!(a>b));
    printf("\nAssignment Operators\n");
    a+=5;
    printf("a+=5 = %d\n",a);
    a-=5;
    printf("a-=5 = %d\n",a);
    printf("\nIncrement and Decrement\n");
    printf("Increment = %d\n",++a);
    printf("Decrement = %d\n",--a);
    printf("\nBitwise Operators\n");
    printf("AND = %d\n",a&b);
    printf("OR = %d\n",a|b);
    printf("XOR = %d\n",a^b);
    printf("Left Shift = %d\n",a<<1);
    printf("Right Shift = %d\n",a>>1);
    return 0;
}
