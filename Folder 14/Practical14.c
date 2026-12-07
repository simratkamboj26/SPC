/* Description: Structure for Student Details */
#include <stdio.h>
struct Student {
    int roll;
    char name[50];
    float marks;
};
int main() {
    int n;
    struct Student s[50];
    printf("Enter number of students: ");
    scanf("%d", &n);
    for(int i = 0; i < n; i++) {
        printf("Student %d\n", i + 1);
        printf("Roll: ");
        scanf("%d", &s[i].roll);
        printf("Name: ");
        scanf("%s", s[i].name);
        printf("Marks: ");
        scanf("%f", &s[i].marks);
    }
    printf("\n--- Student Information ---\n");
    for(int i = 0; i < n; i++) {
        printf("Roll: %d | Name: %s | Marks: %.2f\n",
               s[i].roll, s[i].name, s[i].marks);
    }
    return 0;
}
