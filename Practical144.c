#include <stdio.h>

int main() {
    int r1, c1, r2, c2;
    
    printf("enter the order of matrix 1:");
    scanf("%d %d", &r1, &c1);
    int A[10][10];
    printf("enter the numbers of matrix 1:");
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c1; j++) {
            scanf("%d", &A[i][j]);
        }
    }
    
    printf("enter the order of matrix 2:");
    scanf("%d %d", &r2, &c2);
    int B[10][10];
    printf("enter the numbers of matrix 2:");
    for (int i = 0; i < r2; i++) {
        for (int j = 0; j < c2; j++) {
            scanf("%d", &B[i][j]);
        }
    }
    
    if (c1 != r2) {
        printf("Multiplication not possible\n");
        return 0;
    }
    
    int C[10][10] = {0};
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            for (int k = 0; k < c1; k++) {
                C[i][j] += A[i][k] * B[k][j];
            }
        }
    }
    

    printf("the product of matrix is :\n");
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            printf("%d", C[i][j]);
            if (j < c2 - 1) {
                printf(" ");
            }
        }
        printf("\n");
    }
    
    return 0;
}
