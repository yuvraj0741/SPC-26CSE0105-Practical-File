#include <stdio.h>

int main(void) {
    int rows = 6;

    // Pattern (a): Left-aligned star triangle
    printf("Pattern a)\n");
    for (int i = 1; i <= rows; i++) {
        for (int j = 1; j <= i; j++) {
            printf("*");
        }
        printf("\n");
    }

    // Pattern (b): Right-aligned star triangle
    printf("\nPattern b)\n");
    for (int i = 1; i <= rows; i++) {
        for (int s = 1; s <= rows - i; s++) {
            printf(" ");
        }
        for (int j = 1; j <= i; j++) {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}
