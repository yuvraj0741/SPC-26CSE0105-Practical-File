#include <stdio.h>

int main(void) {
    int n;
    float marks[100], total = 0.0f, average, highest, lowest;

    printf("Enter number of students (1-100): ");
    scanf("%d", &n);

    if (n < 1 || n > 100) {
        printf("Invalid number of students.\n");
        return 0;
    }

    printf("Enter marks of %d students:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%f", &marks[i]);
        total += marks[i];
        if (i == 0) {
            highest = lowest = marks[i];
        } else {
            if (marks[i] > highest) highest = marks[i];
            if (marks[i] < lowest) lowest = marks[i];
        }
    }

    average = total / n;

    printf("\n=== Marks Summary ===\n");
    printf("Total Marks   : %.2f\n", total);
    printf("Average Marks : %.2f\n", average);
    printf("Highest Marks : %.2f\n", highest);
    printf("Lowest Marks  : %.2f\n", lowest);

    return 0;
}
