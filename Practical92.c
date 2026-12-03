/* Description: Menu Driven String Functions - strlen strcat strcpy strcmp strrev */
#include <stdio.h>
#include <string.h>
int main() {
    char s1[100], s2[100], temp[100];
    int choice;
    do {
        printf("\n===== String Menu =====\n");
        printf("1. Length (strlen)\n");
        printf("2. Concatenate (strcat)\n");
        printf("3. Copy (strcpy)\n");
        printf("4. Compare (strcmp)\n");
        printf("5. Reverse (strrev style)\n");
        printf("0. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);
        getchar(); /* clear buffer */

        switch(choice) {
            case 1:
                printf("Enter string: ");
                fgets(s1, 100, stdin);
                s1[strcspn(s1, "\n")] = 0;
                printf("Length = %lu\n", strlen(s1));
                break;
            case 2:
                printf("Enter first string: ");
                fgets(s1, 100, stdin);
                s1[strcspn(s1, "\n")] = 0;
                printf("Enter second string: ");
                fgets(s2, 100, stdin);
                s2[strcspn(s2, "\n")] = 0;
                strcat(s1, s2);
                printf("Result: %s\n", s1);
                break;
            case 3:
                printf("Enter source string: ");
                fgets(s1, 100, stdin);
                s1[strcspn(s1, "\n")] = 0;
                strcpy(temp, s1);
                printf("Copied string: %s\n", temp);
                break;
            case 4:
                printf("Enter first string: ");
                fgets(s1, 100, stdin);
                s1[strcspn(s1, "\n")] = 0;
                printf("Enter second string: ");
                fgets(s2, 100, stdin);
                s2[strcspn(s2, "\n")] = 0;
                if(strcmp(s1, s2) == 0)
                    printf("Strings are equal\n");
                else
                    printf("Strings are not equal\n");
                break;
            case 5:
                printf("Enter string: ");
                fgets(s1, 100, stdin);
                s1[strcspn(s1, "\n")] = 0;
                int len = strlen(s1);
                for(int i = 0; i < len / 2; i++) {
                    char t = s1[i];
                    s1[i] = s1[len - 1 - i];
                    s1[len - 1 - i] = t;
                }
                printf("Reversed: %s\n", s1);
                break;
            case 0:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice\n");
        }
    } while(choice != 0);
    return 0;
}
