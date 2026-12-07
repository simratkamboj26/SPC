/* Description: User Defined Functions - Factorial Prime Swap */
#include <stdio.h>
long factorial(int n) {
    long f = 1;
    for(int i = 1; i <= n; i++)
        f *= i;
    return f;
}
int isPrime(int n) {
    if(n <= 1) return 0;
    for(int i = 2; i * i <= n; i++)
        if(n % i == 0) return 0;
    return 1;
}
void swap(int *a, int *b) {
    int t = *a;
    *a = *b;
    *b = t;
}
int main() {
    int n, a, b;
    printf("Enter number for factorial: ");
    scanf("%d", &n);
    printf("Factorial = %ld\n", factorial(n));

    printf("Enter number to check prime: ");
    scanf("%d", &n);
    if(isPrime(n))
        printf("%d is Prime\n", n);
    else
        printf("%d is Not Prime\n", n);

    printf("Enter two numbers to swap: ");
    scanf("%d %d", &a, &b);
    printf("Before: a=%d b=%d\n", a, b);
    swap(&a, &b);
    printf("After : a=%d b=%d\n", a, b);
    return 0;
}
