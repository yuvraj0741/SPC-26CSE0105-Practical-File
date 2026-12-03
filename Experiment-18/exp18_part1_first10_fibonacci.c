#include <stdio.h>

int main(void) {
    int first = 0, second = 1, next;

    printf("First 10 Fibonacci numbers:\n");
    for (int i = 1; i <= 10; i++) {
        printf("%d", first);
        if (i < 10) {
            printf(" ");
        }
        next = first + second;
        first = second;
        second = next;
    }
    printf("\n");

    return 0;
}
