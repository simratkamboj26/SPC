/* Description: Finds All Duplicates in an Array */
#include <stdio.h>
int main() {
    int n, a[100];
    printf("Enter size of array: ");
    scanf("%d", &n);
    printf("Enter %d elements:\n", n);
    for(int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Duplicate elements: ");
    int found = 0;
    for(int i = 0; i < n; i++) {
        for(int j = i + 1; j < n; j++) {
            if(a[i] == a[j]) {
                /* check if already printed */
                int already = 0;
                for(int k = 0; k < i; k++)
                    if(a[k] == a[i]) already = 1;
                if(!already) {
                    printf("%d ", a[i]);
                    found = 1;
                }
                break;
            }
        }
    }
    if(!found)
        printf("None");
    printf("\n");
    return 0;
}
