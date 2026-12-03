#include <stdio.h>
#include <math.h>

int main(void) {
    double u, a, t, b, c, p;
    double V, S, T, H;

    printf("Enter u, a, t (for V and S): ");
    scanf("%lf %lf %lf", &u, &a, &t);

    printf("Enter b, c (for T, with b >= 0): ");
    scanf("%lf %lf", &b, &c);
    if (b < 0) { printf("Error: b must be non-negative for sqrt(b).\n"); return 0; }
    printf("Enter p (for H, using b and p): ");
    scanf("%lf", &p);

    // (i) V = u + at
    V = u + a * t;

    // (ii) S = ut + (1/2)at^2
    S = u * t + 0.5 * a * t * t;

    // (iii) T = 2*a + sqrt(b) + 9*c
    T = 2.0 * a + sqrt(b) + 9.0 * c;

    // (iv) H = sqrt(b^2 + p^2)
    H = sqrt(b * b + p * p);

    printf("\n=== Evaluated Results ===\n");
    printf("(i)   V = u + at                  = %.2lf\n", V);
    printf("(ii)  S = ut + (1/2)at^2          = %.2lf\n", S);
    printf("(iii) T = 2*a + sqrt(b) + 9*c     = %.2lf\n", T);
    printf("(iv)  H = sqrt(b^2 + p^2)         = %.2lf\n", H);

    return 0;
}
