#include <stdio.h>

int main(void) {
    int r1, c1, r2, c2;
    int A[10][10], B[10][10], C[10][10];

    printf("Enter rows and columns of Matrix A: ");
    scanf("%d %d", &r1, &c1);

    printf("Enter rows and columns of Matrix B: ");
    scanf("%d %d", &r2, &c2);
    if (r1 < 1 || r1 > 10 || c1 < 1 || c1 > 10 || r2 < 1 || r2 > 10 || c2 < 1 || c2 > 10) { printf("Invalid dimensions.\n"); return 0; }
    if (c1 != r2) {
        printf("Matrix multiplication not possible (columns of A != rows of B).\n");
        return 0;
    }

    printf("Enter elements of Matrix A (%dx%d):\n", r1, c1);
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c1; j++) {
            scanf("%d", &A[i][j]);
        }
    }

    printf("Enter elements of Matrix B (%dx%d):\n", r2, c2);
    for (int i = 0; i < r2; i++) {
        for (int j = 0; j < c2; j++) {
            scanf("%d", &B[i][j]);
        }
    }

    // Compute product C = A * B
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            C[i][j] = 0;
            for (int k = 0; k < c1; k++) {
                C[i][j] += A[i][k] * B[k][j];
            }
        }
    }

    printf("\nResultant Matrix C (%dx%d):\n", r1, c2);
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            printf("%5d", C[i][j]);
        }
        printf("\n");
    }

    return 0;
}
