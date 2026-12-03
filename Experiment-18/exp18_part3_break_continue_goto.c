#include <stdio.h>

int main(void) {
    // 1. Demonstrating continue (skip multiples of 3) and break (stop at 10)
    printf("Loop with continue (skip 3, 6, 9) and break (stop at 10):\n");
    for (int i = 1; i <= 15; i++) {
        if (i == 10) {
            printf("\nReached 10 -> breaking out of loop.\n");
            break;
        }
        if (i % 3 == 0) {
            continue;  // Skip printing multiples of 3
        }
        printf("%d ", i);
    }

    // 2. Demonstrating goto to exit when a target value is found
    printf("\nLoop with goto (jump to label when i == 4):\n");
    for (int i = 1; i <= 10; i++) {
        if (i == 4) {
            goto found_target;
        }
        printf("Checking i = %d\n", i);
    }

found_target:
    printf("Jumped to label 'found_target' using goto!\n");

    return 0;
}
