/* Description: Employee Details using Array of Structure and Nested Structure */
#include <stdio.h>
struct Date {
    int day, month, year;
};
struct Employee {
    int id;
    char name[50];
    float salary;
    struct Date joining;
};
int main() {
    struct Employee e[5];
    for(int i = 0; i < 5; i++) {
        printf("Employee %d\n", i + 1);
        printf("ID: ");
        scanf("%d", &e[i].id);
        printf("Name: ");
        scanf("%s", e[i].name);
        printf("Salary: ");
        scanf("%f", &e[i].salary);
        printf("Joining Date (dd mm yyyy): ");
        scanf("%d %d %d", &e[i].joining.day, &e[i].joining.month, &e[i].joining.year);
    }
    printf("\n--- Employee Details ---\n");
    for(int i = 0; i < 5; i++) {
        printf("ID: %d | Name: %s | Salary: %.2f | Joined: %02d/%02d/%d\n",
               e[i].id, e[i].name, e[i].salary,
               e[i].joining.day, e[i].joining.month, e[i].joining.year);
    }
    return 0;
}
