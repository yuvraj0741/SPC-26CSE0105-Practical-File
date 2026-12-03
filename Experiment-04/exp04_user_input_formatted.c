#include <stdio.h>
#include <string.h>

int main(void) {
    char name[50];
    int age;
    float m1, m2, m3, total, average;

    printf("Enter student name: ");
    fgets(name, sizeof(name), stdin);
    name[strcspn(name, "\n")] = '\0';  // Remove trailing newline

    printf("Enter age: ");
    scanf("%d", &age);

    printf("Enter marks in 3 subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);

    total = m1 + m2 + m3;
    average = total / 3.0f;

    printf("\n========== STUDENT DETAILS ==========\n");
    printf("%-15s : %s\n", "Name", name);
    printf("%-15s : %d years\n", "Age", age);
    printf("%-15s : %.2f\n", "Subject 1", m1);
    printf("%-15s : %.2f\n", "Subject 2", m2);
    printf("%-15s : %.2f\n", "Subject 3", m3);
    printf("-------------------------------------\n");
    printf("%-15s : %.2f / 300.00\n", "Total Marks", total);
    printf("%-15s : %.2f%%\n", "Average", average);
    printf("=====================================\n");

    return 0;
}
