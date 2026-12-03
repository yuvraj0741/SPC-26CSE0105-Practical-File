#include <stdio.h>

// Global variable referenced via 'extern'
int sharedGlobal = 50;

void demonstrateAutoAndStatic(void) {
    auto int autoCount = 0;      // Re-initialized to 0 on every call
    static int staticCount = 0;  // Initialized once; retains value between calls

    autoCount++;
    staticCount++;

    printf("autoCount = %d | staticCount = %d\n", autoCount, staticCount);
}

void demonstrateExtern(void) {
    extern int sharedGlobal;  // Refers to global variable defined above
    sharedGlobal += 25;
    printf("Inside demonstrateExtern(), sharedGlobal = %d\n", sharedGlobal);
}

int main(void) {
    printf("=== auto vs static storage classes ===\n");
    demonstrateAutoAndStatic();
    demonstrateAutoAndStatic();
    demonstrateAutoAndStatic();

    printf("\n=== register storage class ===\n");
    register int i;
    int sum = 0;
    for (i = 1; i <= 5; i++) {
        sum += i;
    }
    printf("Sum of 1..5 using register loop variable = %d\n", sum);

    printf("\n=== extern storage class ===\n");
    extern int sharedGlobal;
    printf("Initial sharedGlobal in main() = %d\n", sharedGlobal);
    demonstrateExtern();
    printf("Updated sharedGlobal in main() = %d\n", sharedGlobal);

    return 0;
}
