#include <stdio.h>

int main(void) {
    int a, b, c, max;

    printf("Enter three integers: ");
    scanf("%d %d %d", &a, &b, &c);

    // Nested ternary operator to find the maximum of three numbers
    max = (a >= b) ? ((a >= c) ? a : c) : ((b >= c) ? b : c);
    printf("Maximum of %d, %d, and %d is: %d\n", a, b, c, max);

    // Type casting demonstrations between int, float, and char
    printf("\n=== Type Casting Demonstrations ===\n");
    int num1 = 7, num2 = 2;
    float exactDiv = (float)num1 / num2;  // Explicit int -> float
    printf("Integer division (7 / 2)       = %d\n", num1 / num2);
    printf("Explicit cast ((float)7 / 2)   = %.2f\n", exactDiv);

    float piVal = 3.98f;
    int truncated = (int)piVal;           // Explicit float -> int
    printf("Float %.2f cast to int         = %d\n", piVal, truncated);

    char letter = 'A';
    int asciiVal = (int)letter;           // char -> int (ASCII code)
    char nextLetter = (char)(asciiVal + 2);  // int -> char
    printf("Char '%c' cast to int (ASCII)  = %d\n", letter, asciiVal);
    printf("Int %d cast back to char       = '%c'\n", asciiVal + 2, nextLetter);

    return 0;
}
