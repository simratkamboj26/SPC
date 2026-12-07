/* Description: Equations - Velocity, Distance, T and H */
#include <stdio.h>
int main()
{
    float u,a,t,V,S;
    float b,c,T,p,H;
    printf("Enter u, a and t: ");
    scanf("%f%f%f",&u,&a,&t);
    V=u+a*t;
    S=u*t+0.5*a*t*t;
    printf("V = %.2f\n",V);
    printf("S = %.2f\n",S);
    printf("Enter a, b and c: ");
    scanf("%f%f%f",&a,&b,&c);
    T=2*a+V*b+9*c;
    printf("T = %.2f\n",T);
    printf("Enter b and p: ");
    scanf("%f%f",&b,&p);
    H=V*b*b+p*p;
    printf("H = %.2f\n",H);
    return 0;
}
