/* Description: Storage Classes - auto static register extern */
#include <stdio.h>
int global = 100;          /* extern by default */

void demo() {
    auto int a = 10;       /* auto (default for local) */
    static int s = 0;      /* static - retains value */
    register int r = 5;    /* register - request CPU register */
    s++;
    printf("auto a = %d, static s = %d, register r = %d, extern global = %d\n", a, s, r, global);
}
int main() {
    demo();
    demo();
    demo();
    return 0;
}
