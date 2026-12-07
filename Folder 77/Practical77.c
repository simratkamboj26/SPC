/* Description: Happy Numbers in a Range */
#include <stdio.h>
int isHappy(int n) {
    while (n != 1 && n != 4) {
        int sum = 0;
        while (n > 0) {
            int d = n % 10;
            sum += d * d;
            n /= 10;
        }
        n = sum;
    }
    return n == 1;
}
int main(void) {
    int l, r;
    if (scanf("%d %d", &l, &r) != 2) {
        return 0;
    }
    int found = 0;
    for (int i = l; i <= r; i++) {
        if (isHappy(i)) {
            if (found) {
                printf(" ");
            }
            printf("%d", i);
            found = 1;
        }
    }
    if (!found) {
        printf("-1");
    }
    printf("\n");
    return 0;
}
