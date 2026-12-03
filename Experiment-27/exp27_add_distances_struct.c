#include <stdio.h>

struct Distance {
    int feet;
    float inches;
};

int main(void) {
    struct Distance d1, d2, sum;

    printf("Enter 1st distance (feet and inches): ");
    scanf("%d %f", &d1.feet, &d1.inches);

    printf("Enter 2nd distance (feet and inches): ");
    scanf("%d %f", &d2.feet, &d2.inches);

    sum.feet = d1.feet + d2.feet;
    sum.inches = d1.inches + d2.inches;

    // Normalize inches into feet (12 inches = 1 foot)
    while (sum.inches >= 12.0f) {
        sum.inches -= 12.0f;
        sum.feet++;
    }

    printf("\nTotal Distance = %d feet %.2f inches\n", sum.feet, sum.inches);
    return 0;
}
