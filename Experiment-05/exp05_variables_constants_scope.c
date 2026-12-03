#include <stdio.h>

// Global variable (accessible across all functions in this file)
int globalCounter = 100;

void showGlobalScope(void) {
    printf("Inside showGlobalScope(), globalCounter = %d\n", globalCounter);
}

int main(void) {
    // Local variables using snake_case and camelCase conventions
    int student_age = 20;
    float semesterGpa = 8.75f;
    char gradeLetter = 'A';

    // Constant variable (cannot be reassigned)
    const int MAX_MARKS = 100;

    printf("Local int (student_age)  = %d\n", student_age);
    printf("Local float (semesterGpa)= %.2f\n", semesterGpa);
    printf("Local char (gradeLetter) = %c\n", gradeLetter);
    printf("Constant (MAX_MARKS)     = %d\n", MAX_MARKS);
    printf("Global (globalCounter)   = %d\n", globalCounter);

    // Block scope demonstration
    {
        int blockVar = 50;
        int student_age = 25;  // Shadows outer student_age inside this block
        printf("\nInside inner block: blockVar = %d, shadowed student_age = %d\n",
               blockVar, student_age);
    }

    // Outer student_age remains unchanged outside the block
    printf("Back in main(): outer student_age = %d\n", student_age);
    showGlobalScope();

    return 0;
}
