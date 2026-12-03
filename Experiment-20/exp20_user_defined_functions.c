#include <stdio.h>

// (a) Calculate factorial of a non-negative integer
unsigned long long factorial(int n) {
    unsigned long long fact = 1;
    for (int i = 2; i <= n; i++) {
        fact *= (unsigned long long)i;
    }
    return fact;
}

// (b) Check whether a number is prime
int isPrime(int n) {
    if (n < 2) return 0;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}

// (c) Swap two integers using call by reference (pointers)
void swapNumbers(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main(void) {
    int n, p, x, y;

    // (a) Factorial
    printf("Enter a non-negative integer for factorial (0-20): ");
    scanf("%d", &n);
    if (n < 0) {
        printf("Factorial is not defined for negative numbers.\n");
    } else {
        printf("Factorial of %d = %llu\n", n, factorial(n));
    }

    // (b) Prime check
    printf("\nEnter an integer to check prime: ");
    scanf("%d", &p);
    if (isPrime(p)) {
        printf("%d is a Prime number.\n", p);
    } else {
        printf("%d is NOT a Prime number.\n", p);
    }

    // (c) Swapping two numbers
    printf("\nEnter two integers to swap (x and y): ");
    scanf("%d %d", &x, &y);
    printf("Before swap: x = %d, y = %d\n", x, y);
    swapNumbers(&x, &y);
    printf("After swap : x = %d, y = %d\n", x, y);

    return 0;
}
