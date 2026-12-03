#include <stdio.h>

struct Complex {
    float real;
    float imag;
};

struct Complex addComplex(struct Complex c1, struct Complex c2) {
    struct Complex result;
    result.real = c1.real + c2.real;
    result.imag = c1.imag + c2.imag;
    return result;
}

int main(void) {
    struct Complex n1, n2, sum;

    printf("Enter 1st complex number (real and imaginary parts): ");
    scanf("%f %f", &n1.real, &n1.imag);

    printf("Enter 2nd complex number (real and imaginary parts): ");
    scanf("%f %f", &n2.real, &n2.imag);

    sum = addComplex(n1, n2);

    if (sum.imag >= 0) {
        printf("\nSum = %.2f + %.2fi\n", sum.real, sum.imag);
    } else {
        printf("\nSum = %.2f - %.2fi\n", sum.real, -sum.imag);
    }

    return 0;
}
