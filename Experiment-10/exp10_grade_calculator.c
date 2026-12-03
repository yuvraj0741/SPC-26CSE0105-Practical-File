#include <stdio.h>

int main(void) {
    float marks;
    char grade;

    printf("Enter student marks (0 - 100): ");
    scanf("%f", &marks);

    // Validate input range
    if (marks < 0 || marks > 100) {
        printf("Invalid marks! Please enter a value between 0 and 100.\n");
        return 0;
    }

    // Grade calculation using if-else-if ladder
    if (marks >= 90) {
        grade = 'A';
    } else if (marks >= 80) {
        grade = 'B';
    } else if (marks >= 70) {
        grade = 'C';
    } else if (marks >= 60) {
        grade = 'D';
    } else if (marks >= 40) {
        grade = 'E';
    } else {
        grade = 'F';
    }

    printf("Marks: %.2f -> Grade: %c\n", marks, grade);

    // Remarks using switch-case
    printf("Remark: ");
    switch (grade) {
        case 'A':
            printf("Outstanding performance!\n");
            break;
        case 'B':
            printf("Very good work!\n");
            break;
        case 'C':
            printf("Good effort, keep improving.\n");
            break;
        case 'D':
            printf("Satisfactory, needs more practice.\n");
            break;
        case 'E':
            printf("Just passed, work harder next time.\n");
            break;
        case 'F':
            printf("Failed. Re-appear required.\n");
            break;
        default:
            printf("Unknown grade.\n");
            break;
    }

    return 0;
}
