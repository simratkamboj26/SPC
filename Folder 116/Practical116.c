/* Description: Student Marks Array and 2D Matrix Addition */
#include <stdio.h>
int main()
{
    int n, marks[50], total = 0, high, low;
    float avg;
    printf("Enter number of students: ");
    scanf("%d", &n);
    printf("Enter marks:\n");
    for(int i = 0; i < n; i++) {
        scanf("%d", &marks[i]);
        total += marks[i];
    }
    high = low = marks[0];
    for(int i = 1; i < n; i++) {
        if(marks[i] > high) high = marks[i];
        if(marks[i] < low)  low  = marks[i];
    }
    avg = (float)total / n;
    printf("Total = %d\nAverage = %.2f\nHighest = %d\nLowest = %d\n", total, avg, high, low);

    int r, c, a[10][10], b[10][10], sum[10][10];
    printf("\nEnter rows and columns of matrices: ");
    scanf("%d %d", &r, &c);
    printf("Enter first matrix:\n");
    for(int i = 0; i < r; i++)
        for(int j = 0; j < c; j++)
            scanf("%d", &a[i][j]);
    printf("Enter second matrix:\n");
    for(int i = 0; i < r; i++)
        for(int j = 0; j < c; j++)
            scanf("%d", &b[i][j]);
    printf("Sum of matrices:\n");
    for(int i = 0; i < r; i++) {
        for(int j = 0; j < c; j++) {
            sum[i][j] = a[i][j] + b[i][j];
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }
    return 0;
}
