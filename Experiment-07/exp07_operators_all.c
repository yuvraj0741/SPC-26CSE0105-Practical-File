#include <stdio.h>

int main(void) {
    int a, b;

    printf("Enter two integers (a and b): ");
    scanf("%d %d", &a, &b);

    printf("\n--- 1. Arithmetic Operators ---\n");
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    if (b != 0) {
        printf("a / b = %d\n", a / b);
        printf("a %% b = %d\n", a % b);
    }

    printf("\n--- 2. Relational Operators (1=True, 0=False) ---\n");
    printf("a == b : %d\n", a == b);
    printf("a != b : %d\n", a != b);
    printf("a > b  : %d\n", a > b);
    printf("a < b  : %d\n", a < b);

    printf("\n--- 3. Logical Operators ---\n");
    printf("(a > 0 && b > 0) : %d\n", (a > 0 && b > 0));
    printf("(a > 0 || b < 0) : %d\n", (a > 0 || b < 0));
    printf("!(a == b)        : %d\n", !(a == b));

    printf("\n--- 4. Assignment Operators ---\n");
    int x = a;
    x += b; printf("x = a; x += b -> %d\n", x);
    x -= b; printf("x -= b        -> %d\n", x);
    x *= 2; printf("x *= 2        -> %d\n", x);

    printf("\n--- 5. Increment & Decrement Operators ---\n");
    int y = a;
    printf("Initial y = %d\n", y);
    printf("Prefix ++y  = %d\n", ++y);
    printf("Postfix y++ = %d\n", y++);
    printf("After y++, y = %d\n", y);
    printf("Prefix --y  = %d\n", --y);

    printf("\n--- 6. Bitwise Operators ---\n");
    printf("a & b  (AND)         = %d\n", a & b);
    printf("a | b  (OR)          = %d\n", a | b);
    printf("a ^ b  (XOR)         = %d\n", a ^ b);
    printf("~a     (NOT)         = %d\n", ~a);
    printf("a << 1 (Left Shift)  = %d\n", a << 1);
    printf("a >> 1 (Right Shift) = %d\n", a >> 1);

    return 0;
}
