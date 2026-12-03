#include <stdio.h>
#include <string.h>

struct Student {
    int rollNo;
    char name[50];
    float marks;
};

int main(void) {
    int n;
    struct Student students[50];

    printf("Enter number of students (1-50): ");
    scanf("%d", &n);
    if (n < 1 || n > 50) { printf("Invalid number of students.\n"); return 0; }
    for (int i = 0; i < n; i++) {
        printf("\nEnter details for Student %d:\n", i + 1);
        printf("Roll Number: ");
        scanf("%d", &students[i].rollNo);
        getchar();  // Consume leftover newline

        printf("Name: ");
        fgets(students[i].name, sizeof(students[i].name), stdin);
        students[i].name[strcspn(students[i].name, "\n")] = '\0';

        printf("Marks: ");
        scanf("%f", &students[i].marks);
    }

    printf("\n=========== STUDENT RECORDS ===========\n");
    printf("%-10s %-20s %s\n", "Roll No", "Name", "Marks");
    printf("---------------------------------------\n");
    for (int i = 0; i < n; i++) {
        printf("%-10d %-20s %.2f\n",
               students[i].rollNo, students[i].name, students[i].marks);
    }
    printf("=======================================\n");

    return 0;
}
