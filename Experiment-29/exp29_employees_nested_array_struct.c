#include <stdio.h>
#include <string.h>

#define NUM_EMPLOYEES 5
#define MONTHS 3

struct Employee {
    int empId;
    char name[50];              // Array within structure (character array)
    float salary[MONTHS];       // Array within structure (3-month salaries)
};

int main(void) {
    struct Employee emp[NUM_EMPLOYEES];  // Array of structures

    for (int i = 0; i < NUM_EMPLOYEES; i++) {
        printf("\n--- Enter details for Employee %d ---\n", i + 1);
        printf("Employee ID: ");
        scanf("%d", &emp[i].empId);
        getchar();  // Consume newline

        printf("Name: ");
        fgets(emp[i].name, sizeof(emp[i].name), stdin);
        emp[i].name[strcspn(emp[i].name, "\n")] = '\0';

        printf("Enter salaries for %d months: ", MONTHS);
        for (int m = 0; m < MONTHS; m++) {
            scanf("%f", &emp[i].salary[m]);
        }
    }

    printf("\n==================== EMPLOYEE SUMMARY ====================\n");
    printf("%-6s %-15s %-10s %-10s %-10s %-10s\n",
           "ID", "Name", "Month 1", "Month 2", "Month 3", "Total");
    printf("----------------------------------------------------------\n");
    for (int i = 0; i < NUM_EMPLOYEES; i++) {
        float total = 0.0f;
        for (int m = 0; m < MONTHS; m++) {
            total += emp[i].salary[m];
        }
        printf("%-6d %-15s %-10.2f %-10.2f %-10.2f %-10.2f\n",
               emp[i].empId, emp[i].name,
               emp[i].salary[0], emp[i].salary[1], emp[i].salary[2], total);
    }
    printf("==========================================================\n");

    return 0;
}
