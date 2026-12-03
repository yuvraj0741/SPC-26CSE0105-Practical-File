#include <stdio.h>

int main(void) {
    int r, c;
    int A[10][10], T[10][10];

    printf("Enter rows and columns of the matrix: ");
    scanf("%d %d", &r, &c);
    if (r < 1 || r > 10 || c < 1 || c > 10) { printf("Invalid matrix dimensions.\n"); return 0; }
    printf("Enter elements of the %dx%d matrix:\n", r, c);
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            scanf("%d", &A[i][j]);
            T[j][i] = A[i][j];  // Swap row and column indices
        }
    }

    printf("\nOriginal Matrix (%dx%d):\n", r, c);
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            printf("%4d", A[i][j]);
        }
        printf("\n");
    }

    printf("\nTranspose Matrix (%dx%d):\n", c, r);
    for (int i = 0; i < c; i++) {
        for (int j = 0; j < r; j++) {
            printf("%4d", T[i][j]);
        }
        printf("\n");
    }

    return 0;
}
