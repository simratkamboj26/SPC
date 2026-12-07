/* Description: break continue goto Demonstration */
#include <stdio.h>
int main() {
    int i;
    printf("Using continue (skip 5):\n");
    for(i = 1; i <= 10; i++) {
        if(i == 5)
            continue;
        printf("%d ", i);
    }
    printf("\nUsing break (stop at 7):\n");
    for(i = 1; i <= 10; i++) {
        if(i == 7)
            break;
        printf("%d ", i);
    }
    printf("\nUsing goto:\n");
    i = 1;
start:
    printf("%d ", i);
    i++;
    if(i <= 5)
        goto start;
    printf("\n");
    return 0;
}
