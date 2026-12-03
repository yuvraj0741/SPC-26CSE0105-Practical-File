#include <stdio.h>

int main(void) {
    char c = 'C';
    short int s = 120;
    int i = -450;
    unsigned int ui = 450U;
    long int li = 123456L;
    long long int lli = 9876543210LL;
    float f = 12.5f;
    double d = 45.6789;

    printf("=== Sizes of Data Types and Modifiers (in bytes) ===\n");
    printf("char               : %zu byte(s)\n", sizeof(char));
    printf("short int          : %zu byte(s)\n", sizeof(short int));
    printf("int                : %zu byte(s)\n", sizeof(int));
    printf("unsigned int       : %zu byte(s)\n", sizeof(unsigned int));
    printf("long int           : %zu byte(s)\n", sizeof(long int));
    printf("long long int      : %zu byte(s)\n", sizeof(long long int));
    printf("float              : %zu byte(s)\n", sizeof(float));
    printf("double             : %zu byte(s)\n", sizeof(double));

    printf("\n=== Sample Values ===\n");
    printf("c = %c, s = %hd, i = %d, ui = %u\n", c, s, i, ui);
    printf("li = %ld, lli = %lld, f = %.2f, d = %.4lf\n", li, lli, f, d);

    printf("\n=== Sample Arithmetic Operations ===\n");
    int a = 25, b = 4;
    printf("%d + %d = %d\n", a, b, a + b);
    printf("%d - %d = %d\n", a, b, a - b);
    printf("%d * %d = %d\n", a, b, a * b);
    printf("%d / %d = %d (integer division)\n", a, b, a / b);
    printf("%d %% %d = %d (modulus)\n", a, b, a % b);
    printf("%.2f + %.4lf = %.4lf\n", f, d, f + d);

    return 0;
}
